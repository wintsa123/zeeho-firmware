// 功能：功能未能确认；可见对 std::__cxx11::string::resize 的调用。
// 名称：AppendPartialToString
// 地址：0x21350
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::AppendPartialToString(std::__cxx11::string*) const */

undefined4 __thiscall
google::protobuf::MessageLite::AppendPartialToString(MessageLite *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  iVar1 = (**(code **)(*(int *)this + 0x24))();
  std::__cxx11::string::resize((uint)param_1,(char)iVar4 + (char)iVar1);
  iVar3 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = *(int *)param_1;
  }
  iVar3 = iVar3 + iVar4;
  iVar4 = (**(code **)(*(int *)this + 0x2c))(this,iVar3);
  iVar4 = iVar4 - iVar3;
  if (iVar4 != iVar1) {
    uVar2 = (**(code **)(*(int *)this + 0x24))(this);
    FUN_00020f50(iVar1,uVar2,iVar4);
  }
  return 1;
}
