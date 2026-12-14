// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0015f858、CsrPmemFree、FUN_0015eca0、FUN_0015a390、FUN_0015c020，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00160cb0
// 地址：0x160cb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00160cb0(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined2 local_28;
  undefined2 local_26;
  int local_24;

  iVar4 = *(int *)(param_1 + 0xc4);
  local_24 = __stack_chk_guard;
  if (*(int *)(iVar4 + 0x30) == 0) {
    FUN_0015f858(param_1,3,0x40);
  }
  else if (*(char *)(param_1 + 0xe) == '\x16') {
    CsrPmemFree(*(undefined4 *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (param_3 == 0) {
      FUN_0015eca0(param_1);
      CsrPmemFree(*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    else {
      uVar1 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 7;
      *(undefined1 *)(param_1 + 0xf) = uVar1;
      FUN_0015f858(param_1,3,*(undefined1 *)(param_1 + 0x58));
    }
  }
  else {
    uVar2 = FUN_0015a390(param_1,param_2,0x2a,0x11,0x8d,&local_26,&local_28);
    iVar3 = FUN_0015c020(param_1,3,uVar2);
    if (param_3 == 0 && iVar3 != 0) {
      uVar1 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 0xf;
      *(undefined1 *)(param_1 + 0xf) = uVar1;
      pcVar5 = *(code **)(iVar4 + 0x34);
    }
    else {
      pcVar5 = *(code **)(iVar4 + 0x34);
    }
    if (pcVar5 == (code *)0x0) {
      (**(code **)(iVar4 + 0x30))
                (*(undefined4 *)(param_1 + 4),local_28,*(undefined1 *)(iVar4 + 1),param_3,local_26,
                 uVar2);
    }
    else {
      (*pcVar5)(*(undefined4 *)(param_1 + 4),local_28,*(undefined1 *)(iVar4 + 1),param_3,local_26,
                uVar2);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
