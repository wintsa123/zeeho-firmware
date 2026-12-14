// 功能：查询蓝牙 MMU 内存池信息：初始化标志有效且参数非 0 时返回已分配字数换算的字节数，并遍历块链（循环体被反编译优化为空）。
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
