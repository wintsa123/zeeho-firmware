// 功能：功能未能确认；可见函数指针操作。
// 名称：nf_iterate
// 地址：0xc0649e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int nf_iterate(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*param_3;
  do {
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    if (*(int *)(param_2 + 4) <= piVar1[8]) {
      while( true ) {
        iVar2 = *param_3;
        iVar2 = (**(code **)(iVar2 + 0xc))
                          (*(undefined4 *)(iVar2 + 0x14),param_1,param_2,iVar2,param_4);
        if (iVar2 == 1) break;
        if (iVar2 != 4) {
          return iVar2;
        }
      }
      piVar1 = (int *)*param_3;
    }
    piVar1 = (int *)*piVar1;
    *param_3 = (int)piVar1;
  } while( true );
}
