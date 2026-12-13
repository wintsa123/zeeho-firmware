// 功能：功能未能确认；可见对 put_dec_trunc8 的调用。
// 名称：ip4_string
// 地址：0xc0533dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip4_string(undefined1 *param_1,int param_2,char *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_2d [9];

  puVar1 = auStack_2d + 1;
  cVar2 = *param_3;
  iVar8 = 4;
  if ((param_3[2] & 0xfbU) == 0x68) {
    iVar7 = -1;
    iVar9 = 3;
  }
  else {
    iVar7 = 1;
    iVar9 = 0;
  }
  do {
    iVar3 = put_dec_trunc8(puVar1,*(undefined1 *)(param_2 + iVar9));
    iVar3 = iVar3 - (int)puVar1;
    puVar5 = param_1;
    if (cVar2 == 'i') {
      if (iVar3 < 3) {
        *param_1 = 0x30;
        if (iVar3 != 2) {
          puVar5 = param_1 + 2;
          param_1[1] = 0x30;
          goto LAB_c0533e0a;
        }
        param_1 = param_1 + 1;
      }
LAB_c0533e0e:
      puVar4 = param_1;
      puVar6 = puVar1 + iVar3 + -1;
      do {
        puVar5 = puVar4 + 1;
        *puVar4 = *puVar6;
        puVar4 = puVar5;
        puVar6 = puVar6 + -1;
      } while (puVar5 != param_1 + iVar3);
    }
    else {
LAB_c0533e0a:
      param_1 = puVar5;
      if (iVar3 != 0) goto LAB_c0533e0e;
    }
    if (iVar8 == 1) {
      *puVar5 = 0;
      return;
    }
    iVar9 = iVar9 + iVar7;
    iVar8 = iVar8 + -1;
    param_1 = puVar5 + 1;
    *puVar5 = 0x2e;
  } while( true );
}
