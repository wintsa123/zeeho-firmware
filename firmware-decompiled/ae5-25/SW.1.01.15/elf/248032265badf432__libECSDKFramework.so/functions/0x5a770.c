// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x5a770
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECOdometer>::clone() const */

undefined4 * __thiscall
ECVariant::Content<ECSDKFrameWork::ECOdometer>::clone(Content<ECSDKFrameWork::ECOdometer> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  puVar1 = operator_new(0xc);
  uVar2 = *(undefined4 *)(this + 4);
  uVar3 = *(undefined4 *)(this + 8);
  *puVar1 = &PTR__Content_000a203c;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  return puVar1;
}
