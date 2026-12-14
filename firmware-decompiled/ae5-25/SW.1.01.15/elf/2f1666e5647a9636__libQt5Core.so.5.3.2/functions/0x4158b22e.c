// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4158b174、FUN_4158b1c4、QHashData::freeNode、QHashData::rehash，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4158b22e
// 地址：0x4158b22e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4158b22e(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  QHashData *pQVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_4158b174();
    puVar1 = (undefined4 *)FUN_4158b1c4(param_1,param_2,0);
    pQVar2 = (QHashData *)*puVar1;
    if (pQVar2 != (QHashData *)*param_1) {
      uVar6 = *(undefined4 *)pQVar2;
      uVar5 = *(undefined4 *)(pQVar2 + 0x18);
      QHashData::freeNode((QHashData *)*param_1,pQVar2);
      *puVar1 = uVar6;
      pQVar2 = (QHashData *)*param_1;
      iVar3 = *(int *)(pQVar2 + 0xc);
      *(int *)(pQVar2 + 0xc) = iVar3 + -1;
      if (*(int *)(pQVar2 + 0x18) >> 3 < iVar3 + -1) {
        return uVar5;
      }
      iVar3 = (int)*(short *)(pQVar2 + 0x14);
      if (*(short *)(pQVar2 + 0x16) <= iVar3) {
        return uVar5;
      }
      iVar4 = *(short *)(pQVar2 + 0x16) + -2;
      if (iVar3 < iVar4) {
        iVar3 = iVar4;
      }
      QHashData::rehash(pQVar2,iVar3);
      return uVar5;
    }
  }
  return 0;
}
