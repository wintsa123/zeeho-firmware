// 功能：功能未能确认。
// 名称：MMU_Info
// 地址：0x41ba8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int MMU_Info(int param_1)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = 0;
  if ((DAT_00105f28 != '\0') && (iVar1 = DAT_00105f2c << 2, param_1 != 0)) {
    for (puVar2 = &DAT_00105f38; puVar2 < DAT_00105f34;
        puVar2 = puVar2 + (*(ushort *)(puVar2 + 2) & 0x7fff) * 4) {
    }
  }
  return iVar1;
}
