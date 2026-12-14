// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_4186e0b6、QHashData::free_helper、FUN_4198771c、QHashData::willGrow，操作全局量 LAB_41986536_1、DAT_419864ff，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41987760
// 地址：0x41987760
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41987760(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *this;
  undefined4 local_1c;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_2 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_2,
                       (_func_void_Node_ptr *)&LAB_41986536_1,(int)&DAT_419864ff,0xc);
    iVar2 = FUN_4186e0b6(*param_2 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_2);
    }
    *param_2 = iVar1;
  }
  puVar3 = (undefined4 *)FUN_4198771c(param_2,param_3,&local_1c);
  this = (QHashData *)*puVar3;
  if (this == (QHashData *)*param_2) {
    iVar1 = QHashData::willGrow(this);
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)FUN_4198771c(param_2,param_3,&local_1c);
    }
    this = (QHashData *)QHashData::allocateNode(*param_2);
    iVar1 = *param_2;
    *(undefined4 *)this = *puVar3;
    *(undefined4 *)(this + 4) = local_1c;
    *(undefined4 *)(this + 8) = *param_3;
    iVar2 = *(int *)(iVar1 + 0xc);
    *puVar3 = this;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  *param_1 = this;
  return param_1;
}
