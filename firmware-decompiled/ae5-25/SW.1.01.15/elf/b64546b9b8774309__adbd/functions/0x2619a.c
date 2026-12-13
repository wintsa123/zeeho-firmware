// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0002619a
// 地址：0x2619a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002619a(int *param_1,int *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    iVar1 = FUN_0003d528(param_1,param_3 + iVar2);
    if (iVar1 == 0) {
      FUN_00020326(0xd,0x8c,0x41,"tasn_dec.c",0x4cc);
      return 0;
    }
    memcpy((void *)(param_1[1] + iVar2),(void *)*param_2,param_3);
  }
  *param_2 = *param_2 + param_3;
  return 1;
}
