// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_4186e0b6、QHashData::free_helper、FUN_418b5d52、QHashData::willGrow，操作全局量 LAB_418b4a32_1、DAT_418b4a2f，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b5d98
// 地址：0x418b5d98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_418b5d98(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *this;
  undefined4 local_1c [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_418b4a32_1,(int)&DAT_418b4a2f,0x1c);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  puVar3 = (undefined4 *)FUN_418b5d52(param_1,param_2,local_1c);
  this = (QHashData *)*puVar3;
  if (this == (QHashData *)*param_1) {
    iVar1 = QHashData::willGrow(this);
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)FUN_418b5d52(param_1,param_2,local_1c);
    }
    this = (QHashData *)QHashData::allocateNode(*param_1);
    iVar1 = *param_1;
    *(undefined4 *)this = *puVar3;
    *(undefined4 *)(this + 4) = local_1c[0];
    *(undefined4 *)(this + 8) = *param_2;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0xffffffff;
    *(undefined4 *)(this + 0x18) = 0xffffffff;
    iVar2 = *(int *)(iVar1 + 0xc);
    *puVar3 = this;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  return this + 0xc;
}
