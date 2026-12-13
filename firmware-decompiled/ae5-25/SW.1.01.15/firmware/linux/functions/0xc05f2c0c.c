// 功能：显示 available_freqs。
// 名称：show_available_freqs
// 地址：0xc05f2c0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_available_freqs(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  uint param2;
  uint *puVar2;
  int iVar3;

  puVar2 = *(uint **)(param_1 + 0x70);
  if (puVar2 == (uint *)0x0) {
    iVar3 = -0x13;
  }
  else {
    param2 = puVar2[2];
    if (param2 == 0xfffffffe) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      do {
        if ((param2 != 0xffffffff) && (param_3 == (*puVar2 & 1))) {
          iVar1 = sprintf(param_2 + iVar3,"%d ",param2);
          iVar3 = iVar3 + iVar1;
        }
        param2 = puVar2[5];
        puVar2 = puVar2 + 3;
      } while (param2 != 0xfffffffe);
      param_2 = param_2 + iVar3;
    }
    iVar3 = iVar3 + 1;
    param_2[0] = '\n';
    param_2[1] = '\0';
  }
  return iVar3;
}
