// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d98016，使用字符串 "[H264]%s ERROR: H.264 got NULL hrdp "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd6b0c
// 地址：0x2dd6b0c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd6b0c(int param_1)

{
  undefined2 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(*(int *)(*(int *)(iVar5 + 0x2d400) + 0xa5340) + 0x13358);
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x2d344);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL hrdp\n","H264_SeqParaSetHrdPara3");
    uVar1 = *(undefined2 *)(*(int *)(iVar5 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar5 + 0x3e) = *(undefined2 *)(*(int *)(iVar5 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar5 + 0x3c) = uVar1;
  }
  else {
    if (*(char *)(iVar5 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar5 + 0x2d340) >> 4 & 1) == 0) {
        uVar3 = FUN_ram_02d98016(0x14);
        *(byte *)(iVar4 + 0x124) = (byte)(uVar3 >> 0xf) & 0x1f;
        *(byte *)(iVar4 + 0x125) = (byte)(uVar3 >> 10) & 0x1f;
        *(byte *)(iVar4 + 0x126) = (byte)(uVar3 >> 5) & 0x1f;
        bVar2 = (byte)uVar3 & 0x1f;
      }
      else {
        *(char *)(iVar4 + 0x124) = (char)_DAT_ram_9c00f014;
        *(char *)(iVar4 + 0x125) = (char)_DAT_ram_9c00f014;
        *(char *)(iVar4 + 0x126) = (char)_DAT_ram_9c00f014;
        bVar2 = (byte)_DAT_ram_9c00f014;
      }
    }
    else {
      *(char *)(iVar4 + 0x124) = (char)_DAT_ram_9c00d414;
      *(char *)(iVar4 + 0x125) = (char)_DAT_ram_9c00d414;
      *(char *)(iVar4 + 0x126) = (char)_DAT_ram_9c00d414;
      bVar2 = (byte)_DAT_ram_9c00d414;
    }
    *(byte *)(iVar4 + 0x127) = bVar2;
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(*(int *)(iVar5 + 0x2d400) + 0xa8eb8);
  }
  return 1;
}
