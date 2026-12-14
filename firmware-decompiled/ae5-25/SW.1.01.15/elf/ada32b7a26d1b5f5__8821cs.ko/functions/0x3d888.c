// 功能：实现 ratetbl2rateset：处理相关业务逻辑；调用 ratetbl_val_2wifirate、is_basicrate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ratetbl2rateset
// 地址：0x3d888
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int ratetbl2rateset(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;

  pbVar3 = (byte *)(param_1 + 0x720);
  iVar4 = 0;
  do {
    pbVar3 = pbVar3 + 1;
    bVar5 = *pbVar3;
    if ((3 < bVar5 || *(byte *)(*(int *)(param_1 + 0x14) + 0xf4) < 0xf) && (bVar5 != 0xfe)) {
      if (bVar5 == 0xff) {
        return iVar4;
      }
      uVar1 = ratetbl_val_2wifirate();
      iVar2 = is_basicrate(param_1,uVar1);
      bVar5 = (byte)uVar1;
      if (iVar2 == 1) {
        bVar5 = bVar5 | 0x80;
      }
      *(byte *)(param_2 + iVar4) = bVar5;
      iVar4 = iVar4 + 1;
    }
  } while (pbVar3 != (byte *)(param_1 + 0x72d));
  return iVar4;
}
