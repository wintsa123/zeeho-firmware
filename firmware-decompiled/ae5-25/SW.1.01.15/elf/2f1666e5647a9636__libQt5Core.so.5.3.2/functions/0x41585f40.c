// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_414d5546、QHashData::free_helper、FUN_41585ed2、QHashData::rehash，操作全局量 LAB_415854fa_1、DAT_415854f9，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41585f40
// 地址：0x41585f40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41585f40(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *this;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_1c;

  if (1 < *(uint *)((QHashData *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((QHashData *)*param_1,(_func_void_Node_ptr_void_ptr *)&LAB_415854fa_1,
                       (_func_void_Node_ptr *)&DAT_415854f9,0x1c,4);
    iVar2 = FUN_414d5546(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)*param_1,(_func_void_Node_ptr *)&DAT_415854f9);
    }
    *param_1 = iVar1;
  }
  puVar3 = (undefined4 *)FUN_41585ed2(param_1,param_2,&local_1c);
  this = (QHashData *)*puVar3;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      puVar3 = (undefined4 *)FUN_41585ed2(param_1,param_2,&local_1c);
    }
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_1,4);
    *(undefined4 *)this = *puVar3;
    *(undefined4 *)(this + 4) = local_1c;
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(this + 8) = *param_2;
    *(undefined4 *)(this + 0xc) = uVar4;
    *(undefined4 *)(this + 0x10) = uVar5;
    *(undefined4 *)(this + 0x14) = uVar6;
    iVar1 = *param_1;
    *(undefined4 *)(this + 0x18) = param_2[4];
    iVar2 = *(int *)(iVar1 + 0xc);
    *puVar3 = this;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  return this;
}
