// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a54c、FUN_4150a57c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41506fac
// 地址：0x41506fac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41506fac(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar2 = *(uint *)(param_1 + 0xc) + 1;
  iVar4 = param_1 + 8;
  if (((*(uint *)(param_1 + 0xc) & uVar2) == 0) &&
     (*(int *)(*(int *)(param_1 + 8) + 4) <= (int)uVar2)) {
    FUN_4150a54c(iVar4,uVar2 * 2);
  }
  puVar1 = (undefined4 *)FUN_4150a57c(iVar4,*(undefined4 *)(param_1 + 0xc));
  iVar3 = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0xfffffffe;
  }
  *puVar1 = *(undefined4 *)(param_1 + 0x10);
  *(int *)(param_1 + 0xc) = iVar3 + 1;
  *(int *)(param_1 + 0x10) = iVar3;
  iVar4 = FUN_4150a57c(iVar4);
  *(undefined4 *)(iVar4 + 4) = uVar5;
  return *(undefined4 *)(param_1 + 0x10);
}
