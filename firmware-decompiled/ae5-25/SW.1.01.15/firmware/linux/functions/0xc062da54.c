// 功能：功能未能确认；可见对 __hw_addr_create_ex、memcmp 的调用。
// 名称：__hw_addr_add_ex
// 地址：0xc062da54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__hw_addr_add_ex(int *param_1,void *param_2,size_t param_3,uint param_4,char param_5,char param_6,
                int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  if ((int)param_3 < 0x21) {
    piVar3 = (int *)*param_1;
    while( true ) {
      if (param_1 == piVar3) {
        uVar2 = __hw_addr_create_ex(param_1,param_2,param_3,param_4);
        return uVar2;
      }
      if ((*(byte *)(piVar3 + 10) == param_4) &&
         (iVar1 = memcmp(piVar3 + 2,param_2,param_3), iVar1 == 0)) break;
      piVar3 = (int *)*piVar3;
    }
    uVar2 = 0;
    if (param_5 != '\0') {
      if (*(char *)((int)piVar3 + 0x29) != '\0') {
        return 0;
      }
      *(undefined1 *)((int)piVar3 + 0x29) = 1;
    }
    if (param_6 != '\0') {
      if (param_7 != 0 && piVar3[0xd] != 0) {
        return 0xffffffef;
      }
      piVar3[0xd] = piVar3[0xd] + 1;
    }
    piVar3[0xc] = piVar3[0xc] + 1;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
