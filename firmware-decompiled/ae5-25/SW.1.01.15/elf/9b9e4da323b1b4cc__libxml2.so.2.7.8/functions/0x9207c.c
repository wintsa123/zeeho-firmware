// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlHashFree、xmlRegFreeRegexp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009207c
// 地址：0x9207c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0009207c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((((*param_1 == 7) && (param_1[9] != 0)) && (iVar1 = param_1[5], iVar1 != 0)) &&
     (*(code **)(iVar1 + 0x18) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x18))(*(undefined4 *)(iVar1 + 4));
  }
  piVar2 = (int *)param_1[5];
  if ((piVar2 != (int *)0x0) && (*param_1 == 0x13)) {
    if (piVar2[3] != 0) {
      iVar1 = 0;
      while( true ) {
        if (*piVar2 <= iVar1) break;
        iVar3 = *(int *)(piVar2[3] + iVar1 * 4);
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 4) != 0) {
            (*xmlFree)();
          }
          if (*(int *)(iVar3 + 8) != 0) {
            (*xmlFree)();
          }
          (*xmlFree)(iVar3);
        }
        iVar1 = iVar1 + 1;
      }
      (*xmlFree)();
    }
    if (piVar2[1] != 0) {
      xmlHashFree(piVar2[1],0);
    }
    (*xmlFree)(piVar2);
  }
  if ((param_1[5] != 0) && (*param_1 == 0x11)) {
    xmlHashFree(param_1[5],0);
  }
  if (param_1[2] != 0) {
    (*xmlFree)();
  }
  if (param_1[3] != 0) {
    (*xmlFree)();
  }
  if (param_1[4] != 0) {
    (*xmlFree)();
  }
  if (param_1[0xd] != 0) {
    xmlRegFreeRegexp();
  }
  (*xmlFree)(param_1);
  return;
}
