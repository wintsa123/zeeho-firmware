// 功能：实现 node_list_insert：设置、写入或发送数据；调用 node_list_add，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：node_list_insert
// 地址：0x16bac
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 node_list_insert(undefined4 *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  if ((param_1 == (undefined4 *)0x0) || (param_3 == (int *)0x0)) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar5 = param_1[2];
    if (uVar5 <= param_2) {
      uVar4 = node_list_add();
      return uVar4;
    }
    if (param_2 == 0) {
      *param_3 = (int)*param_1;
      param_3[1] = 0;
      *param_1 = param_3;
    }
    else {
      uVar6 = 0;
      piVar1 = (int *)*param_1;
      do {
        piVar2 = piVar1;
        uVar6 = uVar6 + 1;
        piVar1 = (int *)*piVar2;
      } while (param_2 != uVar6);
      iVar3 = *piVar2;
      param_3[1] = (int)piVar2;
      *param_3 = iVar3;
      *piVar2 = (int)param_3;
    }
    if (*param_3 == 0) {
      param_1[1] = param_3;
    }
    else {
      *(int **)(*param_3 + 4) = param_3;
    }
    uVar4 = 0;
    param_1[2] = uVar5 + 1;
  }
  return uVar4;
}
