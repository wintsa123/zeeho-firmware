// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5d838、FUN_ram_02e6869e，使用字符串 "0x%08x :"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e5f914
// 地址：0x2e5f914
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5f914(undefined1 *param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  undefined1 *puVar3;

  puVar3 = param_1 + param_2 * 3;
  uVar2 = 0;
  while (param_1 != puVar3) {
    if (uVar2 == 0) {
      iVar1 = FUN_ram_02e5d838(0xc);
      FUN_ram_02e6869e("0x%08x : ",(uint)((int)param_1 - iVar1) / 3);
    }
    uVar2 = uVar2 + 1;
    FUN_ram_02e6869e("%02x%02x%02x ",*param_1,param_1[1],param_1[2]);
    param_1 = param_1 + 3;
    if (uVar2 == 8) {
      FUN_ram_02e6869e("\n");
      uVar2 = 0;
    }
  }
  if ((uVar2 & 7) != 0) {
    FUN_ram_02e6869e("\n");
  }
  return;
}
