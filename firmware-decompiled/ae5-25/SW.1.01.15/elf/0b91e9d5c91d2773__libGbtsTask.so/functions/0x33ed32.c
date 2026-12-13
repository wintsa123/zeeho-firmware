// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033ed32
// 地址：0x33ed32
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033ed32(undefined2 param_1,int param_2,undefined4 param_3)

{
  undefined2 *puVar1;

  if (_DAT_0657ed57 != 0) {
    (**(code **)(*_DAT_c733ed52 + 0x78))(_DAT_0657ed57,0);
    _DAT_0ca6ed6f = 0;
  }
  puVar1 = (undefined2 *)FUN_003277f4(param_2 + 3);
  *puVar1 = param_1;
  *(char *)(puVar1 + 1) = (char)param_2;
  if (param_2 != 0) {
    FUN_00327d9c((int)puVar1 + 3,param_3,param_2);
  }
  FUN_003283f0(param_2 + 3,puVar1);
  _DAT_2835edaf = (**(code **)(*_DAT_69e3ed63 + 0x74))(&DAT_001e8480,0xca6eda1,0);
  return;
}
