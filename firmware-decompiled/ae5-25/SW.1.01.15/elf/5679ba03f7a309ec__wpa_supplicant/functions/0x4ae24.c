// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004ae24
// 地址：0x4ae24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004ae24(int *param_1,void *param_2,size_t param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *param_1;
  do {
    if (iVar3 == 0) {
      return 0;
    }
    for (piVar2 = (int *)**(int **)(iVar3 + 0xcc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if ((((piVar2[0x8e] == 0) && (piVar2[0xae] != 0)) && (piVar2[5] == param_3)) &&
         ((iVar1 = memcmp(param_2,(void *)piVar2[4],param_3), iVar1 == 0 &&
          ((piVar2[0x8c] != 3 || (piVar2 == (int *)*(int *)(iVar3 + 0xf4))))))) {
        if (param_4 == (uint *)0x0) {
          return iVar3;
        }
        *param_4 = (uint)(piVar2[0x8c] == 3);
        return iVar3;
      }
    }
    iVar3 = *(int *)(iVar3 + 0x18);
  } while( true );
}
