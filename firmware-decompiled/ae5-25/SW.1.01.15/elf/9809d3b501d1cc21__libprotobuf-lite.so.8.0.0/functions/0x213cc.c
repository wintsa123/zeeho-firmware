// 功能：功能未能确认；函数体调用了 FUN_00020f50。
// 名称：SerializePartialToArray
// 地址：0x213cc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializePartialToArray(void*, int) const */

undefined4 __thiscall
google::protobuf::MessageLite::SerializePartialToArray(MessageLite *this,void *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = (**(code **)(*(int *)this + 0x24))();
  if (param_2 < iVar1) {
    uVar2 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)this + 0x2c))(this,param_1);
    if (iVar3 - (int)param_1 == iVar1) {
      uVar2 = 1;
    }
    else {
      uVar2 = (**(code **)(*(int *)this + 0x24))(this);
      FUN_00020f50(iVar1,uVar2,iVar3 - (int)param_1);
      uVar2 = 1;
    }
  }
  return uVar2;
}
