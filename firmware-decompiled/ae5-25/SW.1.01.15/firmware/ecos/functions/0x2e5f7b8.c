// 功能：功能未能确认；检查 uVar3 与掩码 0xf 按位与的结果是否为零。
// 名称：FUN_ram_02e5f7b8
// 地址：0x2e5f7b8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5f7b8(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  ushort uVar3;
  undefined1 *puVar4;

  puVar4 = param_1 + param_2;
  do {
    uVar3 = 0;
    do {
      if (param_1 == puVar4) {
        if ((uVar3 & 0xf) != 0) {
          FUN_ram_02e6869e("\n");
        }
        return;
      }
      if (uVar3 == 0) {
        iVar2 = FUN_ram_02e5d838(0xc);
        FUN_ram_02e6869e("0x%08x : ",(int)param_1 - iVar2);
      }
      uVar3 = uVar3 + 1;
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      FUN_ram_02e6869e("%02x ",uVar1);
    } while (uVar3 != 0x10);
    FUN_ram_02e6869e("\n");
  } while( true );
}
