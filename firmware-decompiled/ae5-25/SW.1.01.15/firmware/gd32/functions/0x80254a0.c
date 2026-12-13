// 功能：功能未能确认；涉及持久化配置，引用 0x20005787；可见计算 16 位校验值、写入格式化日志。
// 名称：FUN_080254a0
// 地址：0x80254a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080254a0(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 *local_c;

  iVar2 = FUN_08024f78(&local_c);
  if (iVar2 != 0) {
    local_28 = *local_c;
    local_24 = local_c[1];
    uStack_20 = local_c[2];
    uStack_1c = local_c[3];
    local_18 = local_c[4];
    uStack_14 = local_c[5];
    local_10 = local_c[6];
    uVar1 = FUN_08020034(&local_28,0x1a);
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x14ff,"bkp-%s:r id0:%X,id1:%X,f:%X,crc:%X",
                 *(undefined4 *)((uint)DAT_20005787 * 4 + 0x200001e8),local_28,local_24,
                 local_10 & 0xffff,local_10 >> 0x10);
    FUN_080252cc(uVar1,local_10._2_2_,local_10 & 0xffff);
  }
  return;
}
