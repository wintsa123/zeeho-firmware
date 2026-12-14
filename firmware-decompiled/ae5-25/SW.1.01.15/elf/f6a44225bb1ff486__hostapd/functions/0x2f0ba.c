// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000366fa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f0ba
// 地址：0x2f0ba
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0002f0ba(int param_1,undefined4 param_2,void *param_3,void *param_4)

{
  int iVar1;
  undefined1 *__s1;
  int *piVar2;
  undefined1 auStack_30 [20];

  piVar2 = *(int **)(param_1 + 0x200);
  do {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = memcmp(piVar2 + 0x19,param_3,6);
    if (iVar1 == 0) {
      if ((piVar2[0x18] & 0x3c0c00U) == 0) {
        FUN_000366fa(piVar2 + 6,piVar2[0x16],param_2,param_3,auStack_30,piVar2[0x18]);
        __s1 = auStack_30;
      }
      else {
        __s1 = (undefined1 *)(piVar2 + 2);
      }
      iVar1 = memcmp(__s1,param_4,0x10);
      if (iVar1 == 0) {
        return (int)piVar2;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
