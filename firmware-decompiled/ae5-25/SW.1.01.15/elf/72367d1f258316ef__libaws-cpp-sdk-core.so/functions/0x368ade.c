// 功能：JsonValue::WithInteger：向 JSON 对象以指定键写入 int 值，返回当前 JsonValue。（参数：char const*, int）
// 名称：WithInteger
// 地址：0x368ade
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithInteger(char const*, int) */

undefined4 __thiscall
Aws::Utils::Json::JsonValue::WithInteger(JsonValue *this,char *param_1,int param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;

  dVar2 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = WithDouble(this,param_1,dVar2);
  return uVar1;
}
