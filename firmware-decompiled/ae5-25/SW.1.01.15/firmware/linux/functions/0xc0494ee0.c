// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：__unregister_chrdev_region
// 地址：0xc0494ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __unregister_chrdev_region(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;

  mutex_lock(&DAT_c0819820,param_2,param_3,param_1 * -0x7f7f7f7f,param_4);
  piVar1 = (undefined4 *)((param_1 % 0xff) * 4 + -0x3f7bcbc4);
  piVar2 = (int *)*(int *)((param_1 % 0xff) * 4 + -0x3f7bcbc4);
  do {
    if (piVar2 == (int *)0x0) {
LAB_c0494f38:
      mutex_unlock(&DAT_c0819820);
      return (int)piVar2;
    }
    if (((piVar2[1] == param_1) && (piVar2[2] == param_2)) && (piVar2[3] == param_3)) {
      *piVar1 = *piVar2;
      goto LAB_c0494f38;
    }
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  } while( true );
}
