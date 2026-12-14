// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_4186e0b6、QHashData::free_helper、FUN_419711d2、QHashData::willGrow，操作全局量 LAB_4197013a_1、DAT_41970107，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41971218
// 地址：0x41971218
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41971218(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *this;
  undefined4 local_1c [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_4197013a_1,(int)&DAT_41970107,0x10);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  puVar3 = (undefined4 *)FUN_419711d2(param_1,param_2,local_1c);
  this = (QHashData *)*puVar3;
  if (this == (QHashData *)*param_1) {
    iVar1 = QHashData::willGrow(this);
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)FUN_419711d2(param_1,param_2,local_1c);
    }
    this = (QHashData *)QHashData::allocateNode(*param_1);
    iVar1 = *param_1;
    *(undefined4 *)this = *puVar3;
    *(undefined4 *)(this + 4) = local_1c[0];
    *(undefined4 *)(this + 8) = *param_2;
    *(undefined4 *)(this + 0xc) = 0;
    iVar2 = *(int *)(iVar1 + 0xc);
    *puVar3 = this;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  return this + 0xc;
}
