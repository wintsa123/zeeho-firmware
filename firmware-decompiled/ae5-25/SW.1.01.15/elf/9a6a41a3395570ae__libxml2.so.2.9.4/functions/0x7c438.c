// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007bd78、xmlHashLookup，操作全局量 LAB_0007c49a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c438
// 地址：0x7c438
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c438(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_r2;

  if (param_1 != 0) {
    pcVar1 = (char *)FUN_0007bd78(param_2);
    if (pcVar1 != (char *)0x0) {
      pcVar3 = pcVar1;
      if (*pcVar1 == '\0') {
        pcVar3 = (char *)0x0;
      }
      iVar2 = xmlHashLookup(param_1,pcVar3,extraout_r2,*pcVar1,param_4);
      if (iVar2 == 0) {
        (*xmlFree)(pcVar1);
      }
      else {
        if (*(int *)(iVar2 + 0xc) == 0xe) {
          (*xmlFree)(pcVar1);
          goto LAB_0007c49a;
        }
        (*xmlFree)(pcVar1);
      }
      return 0;
    }
    iVar2 = xmlHashLookup(param_1,param_2);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 0xe)) {
LAB_0007c49a:
      return *(undefined4 *)(iVar2 + 0x18);
    }
  }
  return 0;
}
