// 功能：实现 gal_get_kernel_size：检查条件或比较数据并返回判断结果；调用 FUN_00018600，操作全局量 DAT_00019070，根据条件分支处理，读写参数对象字段。
// 名称：gal_get_kernel_size
// 地址：0x16a6c
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void gal_get_kernel_size(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = param_1[2] - *param_1;
    uVar2 = param_2[2] - *param_2;
    if (1 < uVar2 && iVar1 != 0) {
      iVar1 = FUN_00018600((iVar1 + -1) * 0x10000,uVar2 - 1,*param_2,1 < uVar2 && iVar1 != 0,param_4
                          );
      uVar2 = iVar1 + 0xffffU >> 0x10;
      if (8 < uVar2) {
        uVar2 = 9;
      }
      *param_3 = *(undefined4 *)(&DAT_00019070 + uVar2 * 4);
    }
    else {
      *param_3 = 5;
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    iVar1 = param_1[3] - param_1[1];
    uVar2 = param_2[3] - param_2[1];
    if (1 >= uVar2 || iVar1 == 0) {
      *param_4 = 5;
      return;
    }
    iVar1 = FUN_00018600((iVar1 + -1) * 0x10000,uVar2 - 1,param_2[1],1 < uVar2 && iVar1 != 0,puVar3)
    ;
    uVar2 = iVar1 + 0xffffU >> 0x10;
    if (8 < uVar2) {
      uVar2 = 9;
    }
    *param_4 = *(undefined4 *)(&DAT_00019070 + uVar2 * 4);
  }
  return;
}
