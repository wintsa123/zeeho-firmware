// 功能：功能未能确认；可见对 xmlRegisterInputCallbacks 的调用。
// 名称：xmlRegisterDefaultInputCallbacks
// 地址：0x481f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegisterDefaultInputCallbacks(void)

{
  if (DAT_000d6e1c == 0) {
    xmlRegisterInputCallbacks(0x47899,0x48059,0x47c9b,0x47cc9);
    xmlRegisterInputCallbacks(0x4797d,0x479ad,0x479b3,0x479c3);
    xmlRegisterInputCallbacks(0x47995,0x479cd,0x479d1,0x479e1);
    DAT_000d6e1c = 1;
  }
  return;
}
