// 功能：实现 xmlXPathRoot：处理相关业务逻辑；调用 FUN_0006ada4、valuePush，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathRoot
// 地址：0x6ea88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathRoot(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  puVar1[1] = *puVar1;
  uVar2 = FUN_0006ada4();
  valuePush(param_1,uVar2);
  return;
}
