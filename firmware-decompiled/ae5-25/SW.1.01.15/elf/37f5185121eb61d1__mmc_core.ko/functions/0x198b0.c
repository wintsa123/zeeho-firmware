// 功能：实现 mmc_fixup_device：处理相关业务逻辑；调用 strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mmc_fixup_device
// 地址：0x198b0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_fixup_device(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar4 = (uint)*(byte *)(param_1 + 0x1ea) | (uint)*(ushort *)(param_1 + 0x1e6) << 0x10;
  uVar5 = (uint)CONCAT11(*(undefined1 *)(param_1 + 0x1e8),*(undefined1 *)(param_1 + 0x1e9));
  if (param_2 == (undefined4 *)0x0) {
    pcVar3 = add_quirk;
    param_2 = (undefined4 *)&_LANCHOR0;
    iVar1 = -1;
  }
  else {
    pcVar3 = (code *)param_2[10];
    if (pcVar3 == (code *)0x0) {
      return;
    }
    iVar1 = param_2[6];
  }
  while( true ) {
    if (((((iVar1 == -1) || (*(int *)(param_1 + 0x1d0) == iVar1)) &&
         ((*(short *)(param_2 + 7) == -1 || (*(short *)(param_1 + 0x1e4) == *(short *)(param_2 + 7))
          ))) && (((((char *)*param_2 == (char *)0x0 ||
                    (iVar1 = strncmp((char *)*param_2,(char *)(param_1 + 0x1d4),8), iVar1 == 0)) &&
                   (*(short *)((int)param_2 + 0x1e) == -1 ||
                    *(short *)(param_1 + 0x2ec) == *(short *)((int)param_2 + 0x1e))) &&
                  (*(short *)(param_2 + 8) == -1 ||
                   *(short *)(param_1 + 0x2ee) == *(short *)(param_2 + 8))))) &&
       ((param_2[9] == 0xffffffff || (param_2[9] == (uint)*(byte *)(param_1 + 0x218))))) {
      bVar6 = (uint)param_2[3] <= uVar5;
      if (uVar5 == param_2[3]) {
        bVar6 = (uint)param_2[2] <= uVar4;
      }
      if (bVar6) {
        uVar2 = param_2[5];
        bVar6 = uVar5 <= uVar2;
        if (uVar2 == uVar5) {
          bVar6 = uVar4 <= (uint)param_2[4];
        }
        if (bVar6) {
          (*pcVar3)(param_1,param_2[0xb],param_2[4],uVar2,param_4);
        }
      }
    }
    pcVar3 = (code *)param_2[0x16];
    if (pcVar3 == (code *)0x0) break;
    iVar1 = param_2[0x12];
    param_2 = param_2 + 0xc;
  }
  return;
}
