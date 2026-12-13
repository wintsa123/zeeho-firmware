// 功能：功能未能确认；调用 FUN_ram_02e60548、FUN_ram_02e6869e。
// 名称：FUN_ram_02e60566
// 地址：0x2e60566
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e60566(undefined4 param_1,int *param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  local_18 = param_2[1];
  local_14 = *param_2 + 1;
  iVar1 = FUN_ram_02e60548(param_1,&local_14,(int)param_2 + 0xd,&local_18,param_2 + 2);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s]%s:w:","","decompress");
    FUN_ram_02e6869e("[Lzmalib.c] decompress fail !");
  }
  return;
}
