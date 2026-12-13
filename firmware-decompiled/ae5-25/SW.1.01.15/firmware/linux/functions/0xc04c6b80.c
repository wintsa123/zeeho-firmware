// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：pde_subdir_find
// 地址：0xc04c6b80
// 组件：Linux
// 反编译器：Ghidra 12.2

int pde_subdir_find(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2c);
  do {
    while( true ) {
      if (iVar2 == 0) {
        return 0;
      }
      if (*(byte *)(iVar2 + 0x24) <= param_3) break;
LAB_c04c6bb4:
      iVar2 = *(int *)(iVar2 + 8);
    }
    if (param_3 <= *(byte *)(iVar2 + 0x24)) {
      iVar1 = memcmp(param_2,(void *)(iVar2 + 0x25),param_3);
      if (iVar1 < 0) goto LAB_c04c6bb4;
      if (iVar1 == 0) {
        return iVar2 + -0x30;
      }
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}
