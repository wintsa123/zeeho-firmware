// 功能：分配 i2c_mux_priv 及通道数组：用 devm_kmalloc 按通道数加 8 申请内存，设置父适配器、父设备、通道数与标志位。
// 名称：i2c_mux_alloc
// 地址：0xc05edcdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_mux_alloc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                  undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)devm_kmalloc(param_2,param_4 + (param_3 + 8) * 4,0x24080c0,param_4,param_4)
  ;
  if (puVar1 != (undefined4 *)0x0) {
    if (param_4 != 0) {
      puVar1[3] = puVar1 + param_3 + 8;
    }
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[7] = param_3;
    if ((param_5 & 1) != 0) {
      *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) | 1;
    }
    if ((param_5 & 2) != 0) {
      *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) | 2;
    }
    if ((param_5 & 4) != 0) {
      *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) | 4;
    }
    puVar1[4] = param_6;
    puVar1[5] = param_7;
  }
  return;
}
