// 功能：实现 FT_Set_Transform：转换、编码或序列化数据；操作全局量 LAB_00018c6a，根据条件分支处理，读写参数对象字段，使用常量 0x10000。
// 名称：FT_Set_Transform
// 地址：0x18c14
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Set_Transform(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_1 == 0) {
    return;
  }
  piVar4 = *(int **)(param_1 + 0x80);
  piVar4[6] = 0;
  if (param_2 == (int *)0x0) {
    piVar4[1] = 0;
    piVar4[2] = 0;
    *piVar4 = 0x10000;
    piVar4[3] = 0x10000;
    param_2 = piVar4;
LAB_00018c6a:
    if ((*param_2 == 0x10000) && (param_2[3] == 0x10000)) goto joined_r0x00018c7c;
  }
  else {
    iVar1 = param_2[1];
    iVar2 = param_2[2];
    iVar3 = param_2[3];
    *piVar4 = *param_2;
    piVar4[1] = iVar1;
    piVar4[2] = iVar2;
    piVar4[3] = iVar3;
    if (param_2[1] == 0 && param_2[2] == 0) goto LAB_00018c6a;
  }
  piVar4[6] = 1;
joined_r0x00018c7c:
  if (param_3 == (int *)0x0) {
    piVar4[4] = 0;
    piVar4[5] = 0;
    return;
  }
  iVar1 = param_3[1];
  piVar4[4] = *param_3;
  piVar4[5] = iVar1;
  if (*param_3 != 0 || param_3[1] != 0) {
    piVar4[6] = piVar4[6] | 2;
  }
  return;
}
