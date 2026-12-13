// 功能：功能未能确认；可见对 strlen、CARRY4 的调用。
// 名称：readlink_copy
// 地址：0xc049cdfc
// 组件：Linux
// 反编译器：Ghidra 12.2

char * readlink_copy(uint param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 auStack_90 [128];

  if (param_3 < (char *)0xfffff001) {
    pcVar1 = (char *)strlen(param_3);
    if (param_2 < pcVar1) {
      pcVar1 = param_2;
    }
    pcVar3 = *(char **)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_1,(uint)pcVar1) && pcVar1 + param_1 <= pcVar3) {
      pcVar3 = (char *)0x0;
    }
    pcVar2 = pcVar1;
    if (pcVar3 == (char *)0x0) {
      pcVar2 = (char *)arm_copy_to_user(param_1,param_3);
    }
    param_3 = pcVar1;
    if (pcVar2 != (char *)0x0) {
      param_3 = (char *)0xfffffff2;
    }
  }
  return param_3;
}
