// 功能：BuiltStyledStreamWriter：检查是否具有 CommentForValue。
// 名称：hasCommentForValue
// 地址：0x7998c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::hasCommentForValue(Json::Value const&) */

undefined4 Json::BuiltStyledStreamWriter::hasCommentForValue(Value *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = Value::hasComment(param_1,0);
  if ((iVar2 == 0) && (iVar2 = Value::hasComment(param_1,1), iVar2 == 0)) {
    uVar1 = Value::hasComment(param_1,2);
    return uVar1;
  }
  return 1;
}
