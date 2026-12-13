// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02ddd818
// 地址：0x2ddd818
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddd818(char *param_1,uint param_2,int *param_3)

{
  char *pcVar1;
  char *pcVar2;

  if (9 < param_2) {
    pcVar1 = param_1;
    do {
      pcVar2 = pcVar1 + 1;
      if ((((((*pcVar1 == 'I') && (*pcVar2 == 'D')) && (pcVar1[2] == '3')) &&
           ((pcVar1[3] != -1 && (pcVar1[4] != -1)))) &&
          (((pcVar1[5] & 0xfU) == 0 && ((-1 < pcVar1[6] && (-1 < pcVar1[7])))))) &&
         ((-1 < pcVar1[8] && (-1 < pcVar1[9])))) {
        *param_3 = (int)pcVar1 - (int)param_1;
        return 0;
      }
      pcVar1 = pcVar2;
    } while (pcVar2 + -(param_2 - 9) != param_1);
  }
  return 5;
}
