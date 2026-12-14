// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030594、FUN_0003c03c、FUN_0003093c、thunk_FUN_0003090c、FUN_000309b0，操作全局量 LAB_0002670e、LAB_000266b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026688
// 地址：0x26688
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00026688(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_20;
  int local_1c [2];

  iVar2 = FUN_00030594(0x10);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_0003c03c(*param_1 + 4,8,&local_20,local_1c);
  if (iVar3 == 0) {
    local_20 = (int *)0x0;
  }
  else if (local_20 != (int *)0x0) {
    bVar1 = *(byte *)(*local_20 + local_1c[0]);
    local_1c[0] = local_1c[0] + 1;
    iVar3 = FUN_0003093c(iVar2,bVar1 + 4);
    if (iVar3 == 0) goto LAB_0002670e;
    iVar3 = thunk_FUN_0003090c(local_20,local_1c[0],(uint)bVar1,iVar2,0);
    if (iVar3 == 0) {
      FUN_000309b0(iVar2);
      FUN_000305a8(iVar2);
      return 0;
    }
    goto LAB_000266b8;
  }
  iVar3 = FUN_0003093c(iVar2,4);
  if (iVar3 == 0) {
LAB_0002670e:
    FUN_000305a8(iVar2);
    return 0;
  }
LAB_000266b8:
  uVar4 = *(undefined4 *)(iVar2 + 4);
  *(undefined1 *)((int)param_1 + 7) = 1;
  FUN_00024e50(param_1 + 2,iVar2,uVar4);
  return 1;
}
