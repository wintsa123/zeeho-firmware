// 功能：功能未能确认；可见调用方 dbus_signature_iter_get_signature。
// 名称：FUN_4201f64c
// 地址：0x4201f64c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f64c(int param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = (char *)(param_1 + *param_2);
  cVar1 = *(char *)(param_1 + *param_2);
  while (cVar1 == 'a') {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  if (cVar1 != '(') {
    if (cVar1 != '{') {
      *param_2 = (int)(pcVar2 + (1 - param_1));
      return;
    }
    iVar3 = 1;
    do {
      if (pcVar2[1] == '{') {
        iVar3 = iVar3 + 1;
      }
      else if ((pcVar2[1] == '}') && (iVar3 = iVar3 + -1, iVar3 == 0)) goto LAB_4201f68e;
      pcVar2 = pcVar2 + 1;
    } while( true );
  }
  iVar3 = 1;
  do {
    while( true ) {
      if (pcVar2[1] != '(') break;
      iVar3 = iVar3 + 1;
LAB_4201f6aa:
      pcVar2 = pcVar2 + 1;
    }
    if (pcVar2[1] != ')') goto LAB_4201f6aa;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
LAB_4201f68e:
      *param_2 = (int)(pcVar2 + (2 - param_1));
      return;
    }
    pcVar2 = pcVar2 + 1;
  } while( true );
}
