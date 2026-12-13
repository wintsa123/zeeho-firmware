// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033ca1e
// 地址：0x33ca1e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033ca1e(undefined2 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;

  if (_DAT_0657ca4b != 0) {
    (**(code **)(*_DAT_0d2bca3e + 0x78))
              (_DAT_0657ca4b,0,0,*(code **)(*_DAT_0d2bca3e + 0x78),param_4);
    _DAT_048aca63 = 0;
  }
  puVar1 = (undefined2 *)FUN_003277f0(param_2 + 3);
  *puVar1 = param_1;
  *(char *)(puVar1 + 1) = (char)param_2;
  if (param_2 != 0) {
    FUN_00327d9c((int)puVar1 + 3,param_3,param_2);
  }
  FUN_003283f0(param_2 + 3,puVar1);
  _DAT_b563caa7 = (**(code **)(*_DAT_8cdfca4f + 0x74))(&DAT_001e8480,0x48aca91,0);
  return;
}
