// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047c4c、FUN_00026d44、FUN_00040a6c、FUN_00043564、FUN_0001ea8c，操作全局量 LAB_00047e72、LAB_00047ea6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047e20
// 地址：0x47e20
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00047e20(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x2c) != 0) {
    return 0;
  }
  if (*(byte *)(param_1 + 0x15) == 0) {
    iVar2 = *(int *)(param_1 + 0xd8);
    *(undefined4 *)(param_2 + 0xc) = 0;
    if (iVar2 == 0) {
      if (-1 < (int)((uint)*(ushort *)(param_2 + 0x18) << 0x1c)) goto LAB_00047e72;
LAB_00047ea6:
      uVar1 = FUN_00047c4c(param_1,1);
      if (uVar1 != 0) goto LAB_00047e4e;
      goto LAB_00047e78;
    }
LAB_00047e44:
    uVar1 = FUN_00026d44(param_2);
    if (uVar1 != 0) goto LAB_00047e4e;
    uVar1 = FUN_00040a6c(param_1,param_2,0,0);
  }
  else {
    if ((*(byte *)(param_1 + 0x15) & 3) != 0) {
      return 0;
    }
    if ((*(ushort *)(param_2 + 0x18) & 8) != 0) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0xd8);
    *(uint *)(param_2 + 0xc) = *(ushort *)(param_2 + 0x18) & 8;
    if (iVar2 != 0) goto LAB_00047e44;
LAB_00047e72:
    if (*(char *)(param_1 + 0x11) == '\x03') goto LAB_00047ea6;
LAB_00047e78:
    uVar1 = FUN_00043564(param_1,param_2);
  }
  if (uVar1 == 0) {
    FUN_0001ea8c(param_2);
    return 0;
  }
LAB_00047e4e:
  if ((uVar1 & 0xff) == 10 || (uVar1 & 0xff) == 0xd) {
    *(uint *)(param_1 + 0x2c) = uVar1;
    *(undefined1 *)(param_1 + 0x11) = 6;
  }
  return uVar1;
}
