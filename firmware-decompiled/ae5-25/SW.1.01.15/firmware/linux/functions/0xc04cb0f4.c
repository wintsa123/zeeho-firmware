// 功能：sysctl 文件的 read/write 分发：从 inode 取 header 并 grab_header；按 param_5 选择读（4）或写（2）权限掩码，优先用表项 permissions 回调（header 内 +0x3c）计算 mode，否则用 table->mode，再经 test_perm 检查当前进程权限；通过后调用 table->proc_handler（table+0x14），把 param_5、file、缓冲区写入计数指针和大小传入，返回处理结果（成功返回写入/读取字节数），失败返回 -EIO/-EPERM，最后 sysctl_head_finish。
// 名称：proc_sys_call_handler
// 地址：0xc04cb0f4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_sys_call_handler
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint extraout_r2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint uStack_24;

  iVar4 = *(int *)(param_1 + 0x10);
  uVar7 = grab_header(iVar4);
  uVar5 = (uint)uVar7;
  iVar4 = *(int *)(iVar4 + -0x14);
  if (uVar5 < 0xfffff001) {
    if (param_5 == 0) {
      uVar6 = 4;
    }
    else {
      uVar6 = 2;
    }
    pcVar3 = *(code **)(*(int *)(uVar5 + 0x18) + 0x3c);
    if (pcVar3 == (code *)0x0) {
      uVar1 = (uint)*(ushort *)(iVar4 + 0xc);
    }
    else {
      uVar1 = (*pcVar3)(uVar5,iVar4);
    }
    iVar2 = test_perm(uVar1,uVar6);
    if (iVar2 == 0) {
      if (*(code **)(iVar4 + 0x14) == (code *)0x0) {
        uVar1 = 0xffffffea;
      }
      else {
        uStack_24 = extraout_r2;
        uVar1 = (**(code **)(iVar4 + 0x14))
                          (iVar4,param_5,(int)((ulonglong)uVar7 >> 0x20),&uStack_24,param_4);
        if (uVar1 == 0) {
          uVar1 = uStack_24;
        }
      }
    }
    else {
      uVar1 = 0xffffffff;
    }
    sysctl_head_finish(uVar5);
    uVar5 = uVar1;
  }
  return uVar5;
}
