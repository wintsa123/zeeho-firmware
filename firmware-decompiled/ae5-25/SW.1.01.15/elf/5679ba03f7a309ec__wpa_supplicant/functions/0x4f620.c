// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004f620
// 地址：0x4f620
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004f620(int param_1,void *param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar3 = (int *)**(int **)(param_1 + 0xcc);
  do {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    if ((piVar3[0x8e] == 2) &&
       ((param_3 == (void *)0x0 ||
        ((piVar3[5] == param_4 && (iVar1 = memcmp(param_3,(void *)piVar3[4],param_4), iVar1 == 0))))
       )) {
      if (param_2 == (void *)0x0) {
        if (piVar3[0x8c] == 3) {
          return (int)piVar3;
        }
      }
      else {
        iVar1 = memcmp(piVar3 + 6,param_2,6);
        if (iVar1 == 0) {
          return (int)piVar3;
        }
        if ((piVar3[0x8c] == 3) && (iVar1 = piVar3[0xaa], iVar1 != 0)) {
          iVar5 = piVar3[0xab];
          for (iVar4 = 0; iVar5 != iVar4; iVar4 = iVar4 + 1) {
            iVar2 = memcmp((void *)(iVar4 * 0xc + iVar1),param_2,6);
            if (iVar2 == 0) {
              return (int)piVar3;
            }
          }
        }
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
