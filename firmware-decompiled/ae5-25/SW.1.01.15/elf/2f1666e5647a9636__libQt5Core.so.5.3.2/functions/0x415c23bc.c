// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c7634、FUN_415c770c、QHashData::freeNode、QHashData::hasShrunk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415c23bc
// 地址：0x415c23bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415c23bc(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  QHashData *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  FUN_415c7634(param_2);
  puVar1 = (undefined4 *)FUN_415c770c(param_2,param_3,0);
  pQVar2 = (QHashData *)*puVar1;
  if (pQVar2 == (QHashData *)*param_2) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    uVar5 = *(undefined4 *)pQVar2;
    uVar4 = *(undefined4 *)(pQVar2 + 0xc);
    uVar3 = *(undefined4 *)(pQVar2 + 0x10);
    QHashData::freeNode((QHashData *)*param_2,pQVar2);
    *puVar1 = uVar5;
    pQVar2 = (QHashData *)*param_2;
    *(int *)(pQVar2 + 0xc) = *(int *)(pQVar2 + 0xc) + -1;
    QHashData::hasShrunk(pQVar2);
    *param_1 = uVar4;
    param_1[1] = uVar3;
  }
  return param_1;
}
