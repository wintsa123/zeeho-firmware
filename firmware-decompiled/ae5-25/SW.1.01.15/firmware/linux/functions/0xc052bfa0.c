// 功能：复制 page。
// 名称：copy_page
// 地址：0xc052bfa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_page(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  HintPreloadData(param_2);
  HintPreloadData(param_2 + 0x10);
  iVar1 = 0x1f;
  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  param_2 = param_2 + 4;
  do {
    HintPreloadData(param_2 + 0x20);
    HintPreloadData(param_2 + 0x30);
    iVar2 = iVar1;
    while( true ) {
      *param_1 = uVar3;
      param_1[1] = uVar4;
      param_1[2] = uVar5;
      param_1[3] = uVar6;
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      param_1[4] = *param_2;
      param_1[5] = uVar3;
      param_1[6] = uVar4;
      param_1[7] = uVar5;
      uVar3 = param_2[5];
      uVar4 = param_2[6];
      uVar5 = param_2[7];
      param_1[8] = param_2[4];
      param_1[9] = uVar3;
      param_1[10] = uVar4;
      param_1[0xb] = uVar5;
      uVar3 = param_2[9];
      uVar4 = param_2[10];
      uVar5 = param_2[0xb];
      param_1[0xc] = param_2[8];
      param_1[0xd] = uVar3;
      param_1[0xe] = uVar4;
      param_1[0xf] = uVar5;
      uVar3 = param_2[0xd];
      uVar4 = param_2[0xe];
      uVar5 = param_2[0xf];
      param_1[0x10] = param_2[0xc];
      param_1[0x11] = uVar3;
      param_1[0x12] = uVar4;
      param_1[0x13] = uVar5;
      uVar3 = param_2[0x11];
      uVar4 = param_2[0x12];
      uVar5 = param_2[0x13];
      param_1[0x14] = param_2[0x10];
      param_1[0x15] = uVar3;
      param_1[0x16] = uVar4;
      param_1[0x17] = uVar5;
      uVar3 = param_2[0x15];
      uVar4 = param_2[0x16];
      uVar5 = param_2[0x17];
      param_1[0x18] = param_2[0x14];
      param_1[0x19] = uVar3;
      param_1[0x1a] = uVar4;
      param_1[0x1b] = uVar5;
      uVar3 = param_2[0x19];
      uVar4 = param_2[0x1a];
      uVar5 = param_2[0x1b];
      iVar1 = iVar2 + -1;
      param_1[0x1c] = param_2[0x18];
      param_1[0x1d] = uVar3;
      param_1[0x1e] = uVar4;
      param_1[0x1f] = uVar5;
      param_1 = param_1 + 0x20;
      if (iVar1 != 0 && 0 < iVar2) break;
      if (iVar1 != 0) {
        return;
      }
      uVar3 = param_2[0x1c];
      uVar4 = param_2[0x1d];
      uVar5 = param_2[0x1e];
      uVar6 = param_2[0x1f];
      param_2 = param_2 + 0x20;
      iVar2 = iVar1;
    }
    uVar3 = param_2[0x1c];
    uVar4 = param_2[0x1d];
    uVar5 = param_2[0x1e];
    uVar6 = param_2[0x1f];
    param_2 = param_2 + 0x20;
  } while( true );
}
