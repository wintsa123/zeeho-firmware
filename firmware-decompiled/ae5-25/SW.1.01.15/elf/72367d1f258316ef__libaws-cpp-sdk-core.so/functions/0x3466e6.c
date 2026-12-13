// 功能：功能未能确认；可见对 Destroy、VectorSignedToFloat 的调用。
// 名称：AsInteger
// 地址：0x3466e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::AsInteger(int) */

Document * __thiscall Aws::Utils::Document::AsInteger(Document *this,int param_1)

{
  undefined4 uVar1;
  uint in_fpscr;
  undefined8 uVar2;

  Destroy(this);
  uVar2 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = cJSON_AS4CPP_CreateNumber((int)uVar2);
  *(undefined4 *)this = uVar1;
  return this;
}
