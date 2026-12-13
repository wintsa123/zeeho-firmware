// 功能：功能未能确认；检查条件 param_4 != 0x6c。
// 名称：FUN_4202c8cc
// 地址：0x4202c8cc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202c8cc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint *puVar1;

  puVar1 = (uint *)FUN_4202d588(param_1,param_2,4,param_4,param_4);
  if (param_4 != 0x6c) {
    param_3 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
              param_3 >> 0x18;
  }
  *puVar1 = param_3;
  return;
}
