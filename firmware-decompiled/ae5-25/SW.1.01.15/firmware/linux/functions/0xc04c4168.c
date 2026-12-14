// 功能：proc_pid_readlink：读取 /proc/pid/exe/cwd/root 等符号链接；proc_fd_access_allowed 做访问检查，调用 proc inode 的 get_link/readlink 回调取得 path，d_path 转成字符串，按用户缓冲长度 arm_copy_to_user 拷贝并 path_put 释放。
// 名称：proc_pid_readlink
// 地址：0xc04c4168
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_pid_readlink(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_20 [12];

  iVar6 = *(int *)(param_1 + 0x28);
  iVar1 = proc_fd_access_allowed(iVar6);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff3;
  }
  else {
    uVar2 = (**(code **)(iVar6 + -0x20))(param_1,auStack_20);
    if (uVar2 == 0) {
      iVar1 = __get_free_pages(0x24000d0,0);
      if (iVar1 == 0) {
        uVar2 = 0xfffffff4;
      }
      else {
        uVar2 = d_path(auStack_20,iVar1,0x1000);
        if (uVar2 < 0xfffff001) {
          uVar5 = (iVar1 + 0xfff) - uVar2;
          if ((int)param_3 <= (int)uVar5) {
            uVar5 = param_3;
          }
          uVar4 = *(uint *)(((uint)auStack_20 & 0xffffe000) + 8);
          if (!CARRY4(param_2,uVar5) && param_2 + uVar5 <= uVar4) {
            uVar4 = 0;
          }
          uVar3 = uVar5;
          if (uVar4 == 0) {
            uVar3 = arm_copy_to_user(param_2,uVar2,uVar5);
          }
          uVar2 = uVar5;
          if (uVar3 != 0) {
            uVar2 = 0xfffffff2;
          }
        }
        free_pages(iVar1,0);
      }
      path_put(auStack_20);
      return uVar2;
    }
  }
  return uVar2;
}
