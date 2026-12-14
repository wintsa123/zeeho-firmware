// 功能：按设备名绑定 fib 规则接口索引：遍历规则链表，若规则的 iifname/oifname 尚未绑定且与设备名相等，则填入该设备的 ifindex。
// 名称：attach_rules
// 地址：0xc063c4dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void attach_rules(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  do {
    if (param_1 == piVar2) {
      return;
    }
    while( true ) {
      if ((piVar2[2] == -1) && (iVar1 = strcmp(param_2,(char *)(piVar2 + 0x12)), iVar1 == 0)) {
        piVar2[2] = *(int *)(param_2 + 0xc0);
      }
      if ((piVar2[3] != -1) || (iVar1 = strcmp(param_2,(char *)(piVar2 + 0x16)), iVar1 != 0)) break;
      piVar2[3] = *(int *)(param_2 + 0xc0);
      piVar2 = (int *)*piVar2;
      if (piVar2 == param_1) {
        return;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
