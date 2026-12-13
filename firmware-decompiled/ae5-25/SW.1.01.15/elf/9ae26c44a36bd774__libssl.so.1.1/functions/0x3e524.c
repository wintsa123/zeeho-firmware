// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x558 处的操作。
// 名称：FUN_0003e524
// 地址：0x3e524
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e524(int param_1,undefined4 *param_2)

{
  int iVar1;

  if ((*(code **)(param_1 + 0x570) != (code *)0x0) &&
     (iVar1 = (**(code **)(param_1 + 0x570))
                        (param_1,*param_2,param_2[1],*(undefined4 *)(param_1 + 0x574)), iVar1 == 0))
  {
    FUN_00042048(param_1,0x28,0x248,0x6e,"ssl/statem/extensions_clnt.c",0x57d);
    return 0;
  }
  iVar1 = FUN_000508f4(param_1);
  if (iVar1 == 0) {
    FUN_00042048(param_1,0x6e,0x248,0x6e,"ssl/statem/extensions_clnt.c",0x583);
    return 0;
  }
  if (param_2[1] == 0) {
    *(undefined4 *)(param_1 + 0x558) = 1;
    return 1;
  }
  FUN_00042048(param_1,0x32,0x248,0x6e,"ssl/statem/extensions_clnt.c",0x588);
  return 0;
}
