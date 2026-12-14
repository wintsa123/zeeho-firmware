// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8fe34、FUN_ram_02d8faf0、FUN_ram_02d7f38e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8fe7a
// 地址：0x2d8fe7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8fe7a(int *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_24;

  iVar4 = param_1[4];
  uVar5 = param_1[1];
  uVar6 = param_1[2];
  *(undefined1 *)(iVar4 + 0x2d5e3) = 0xff;
  if (*(char *)(iVar4 + 0x2d5d5) == '\0') {
    FUN_ram_02d8fe34(iVar4);
    while( true ) {
      bVar2 = *(byte *)(iVar4 + 0x2d351);
      if ((5 < bVar2) || (iVar3 = *(int *)(iVar4 + 0x2d5a8), iVar3 < 1)) break;
      if (uVar6 <= uVar5) {
        return 0;
      }
      *(int *)(iVar4 + 0x2d5a8) = iVar3 + -1;
      *(byte *)(iVar4 + 0x2d351) = bVar2 + 1;
      puVar1 = (undefined1 *)(*param_1 + uVar5);
      uVar5 = uVar5 + 1;
      *(undefined1 *)((uint)bVar2 + iVar4 + 0x2d352) = *puVar1;
    }
    param_1[1] = uVar5;
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x2d344);
    FUN_ram_02d8faf0(iVar4,1,&local_24);
    *(char *)(iVar4 + 0x2d55b) = (char)local_24;
    if ((char)local_24 != '\0') {
      FUN_ram_02d8faf0(iVar4,7,&local_24);
      *(byte *)(iVar4 + 0x2d5d4) = (byte)(local_24 >> 3) & 0xf;
    }
    FUN_ram_02d8faf0(iVar4,4,&local_24);
    FUN_ram_02d8faf0(iVar4,1,&local_24);
    if ((char)local_24 != '\0') {
      FUN_ram_02d8faf0(iVar4,3,&local_24);
      FUN_ram_02d8faf0(iVar4,1,&local_24);
      FUN_ram_02d8faf0(iVar4,1,&local_24);
      if ((char)local_24 != '\0') {
        FUN_ram_02d8faf0(iVar4,8,&local_24);
        *(char *)(iVar4 + 0x2d5e3) = (char)local_24;
        FUN_ram_02d8faf0(iVar4,8,&local_24);
        FUN_ram_02d8faf0(iVar4,8,&local_24);
      }
    }
    if (*(byte *)(iVar4 + 0x2d351) < *(byte *)(iVar4 + 0x2d5c4)) {
      FUN_ram_02d7f38e(param_1[7],3,0x5001);
      return 0;
    }
  }
  *(code **)(iVar4 + 8) = FUN_ram_02d8eaa6;
  return 1;
}
