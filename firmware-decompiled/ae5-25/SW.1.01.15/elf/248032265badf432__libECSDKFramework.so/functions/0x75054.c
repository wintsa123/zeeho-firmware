// 功能：构造 Comments 对象。
// 名称：Comments
// 地址：0x75054
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::Comments::Comments(Json::Value::Comments&&) */

void __thiscall Json::Value::Comments::Comments(Comments *this,Comments *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)this = uVar1;
  return;
}
