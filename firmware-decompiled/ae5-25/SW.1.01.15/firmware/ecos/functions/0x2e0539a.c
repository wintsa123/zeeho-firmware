// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04ba2、FUN_ram_02e6869e、FUN_ram_02d7e336、FUN_ram_02d8b37c，使用字符串 "[V]Error avc packet type!!!! "，并访问全局量 LAB_ram_02e0548e，根据条件分支处理。
// 名称：FUN_ram_02e0539a
// 地址：0x2e0539a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0539a(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1[3];
  iVar1 = FUN_ram_02e04ba2(param_1,4);
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(iVar5 + 0x98) = *(int *)(iVar5 + 0x98) + -4;
  if (*(byte *)(iVar5 + 0x74) == 0) {
    *(code **)(iVar5 + 8) = FUN_ram_02e04bec;
    return 1;
  }
  if (1 < *(byte *)(iVar5 + 0x74) - 1) {
    FUN_ram_02e6869e("[V]Error avc packet type!!!!\n");
  }
  *(code **)(iVar5 + 8) = FUN_ram_02e054ba;
  iVar1 = param_1[1];
  if (*(char *)(iVar5 + 0x19d) == '\x03') {
    iVar4 = *param_1;
    iVar3 = iVar1 + 2;
    if (((uint)*(byte *)(iVar4 + iVar3) | (uint)*(byte *)(iVar4 + iVar1) << 0x10 |
        (uint)*(byte *)(iVar4 + iVar1 + 1) << 8) + 3 <= *(uint *)(iVar5 + 0x98))
    goto LAB_ram_02e0548e;
    iVar2 = *(uint *)(iVar5 + 0x98) - 3;
    *(byte *)(iVar4 + iVar1) = (byte)((uint)iVar2 >> 0x10);
    *(char *)(*param_1 + iVar1 + 1) = (char)((uint)iVar2 >> 8);
  }
  else {
    if (*(char *)(iVar5 + 0x19d) != '\x04') goto LAB_ram_02e0548e;
    iVar4 = *param_1;
    iVar3 = iVar1 + 3;
    if (((uint)*(byte *)(iVar4 + iVar3) | (uint)*(byte *)(iVar4 + iVar1) << 0x18 |
         (uint)*(byte *)(iVar4 + iVar1 + 1) << 0x10 | (uint)*(byte *)(iVar4 + iVar1 + 2) << 8) + 4
        <= *(uint *)(iVar5 + 0x98)) goto LAB_ram_02e0548e;
    iVar2 = *(uint *)(iVar5 + 0x98) - 4;
    *(byte *)(iVar4 + iVar1) = (byte)((uint)iVar2 >> 0x18);
    *(char *)(*param_1 + iVar1 + 1) = (char)((uint)iVar2 >> 0x10);
    *(char *)(*param_1 + iVar1 + 2) = (char)((uint)iVar2 >> 8);
  }
  *(char *)(*param_1 + iVar3) = (char)iVar2;
LAB_ram_02e0548e:
  FUN_ram_02d7e336(*(undefined4 *)(iVar5 + 0x68),*(undefined4 *)(iVar5 + 0x98),1);
  if ((*(int *)(iVar5 + 0xd8) == 0) || (*(int *)(iVar5 + 0xdc) == 0)) {
    FUN_ram_02d8b37c(param_1,iVar5 + 0xd8,iVar5 + 0xdc);
  }
  return 1;
}
