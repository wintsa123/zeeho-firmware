// 功能：实现 blkid_tag_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x1a5284c，返回处理结果。
// 名称：blkid_tag_next
// 地址：0x1d5ec
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_tag_next(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if (param_2 == (int *)0x0 || (param_3 == (int *)0x0 || param_1 == (int *)0x0)) {
    return 0xffffffff;
  }
  if ((*param_1 == 0x1a5284c) && (piVar3 = (int *)param_1[2], piVar3 != (int *)(param_1[1] + 8))) {
    *param_2 = 0;
    *param_3 = 0;
    iVar2 = *piVar3;
    *param_2 = piVar3[4];
    *param_3 = piVar3[5];
    param_1[2] = iVar2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
