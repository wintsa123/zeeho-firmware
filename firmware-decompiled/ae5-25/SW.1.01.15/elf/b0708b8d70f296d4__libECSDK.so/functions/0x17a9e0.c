// 功能：Value：检查是否具有 Comment。
// 名称：hasComment
// 地址：0x17a9e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::hasComment(Json::CommentPlacement) const */

undefined4 __thiscall Json::Value::hasComment(Value *this,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(int *)(this + 0xc) != 0) && (uVar1 = 0, *(int *)(*(int *)(this + 0xc) + param_2 * 4) != 0))
  {
    uVar1 = 1;
  }
  return uVar1;
}
