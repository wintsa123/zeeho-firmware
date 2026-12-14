// 功能：实现 av_tree_find：查询、读取或获取所需数据；操作全局量 LAB_0003d0a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_tree_find
// 地址：0x3d060
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_tree_find(undefined4 *param_1,undefined4 param_2,code *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  pcVar3 = param_3;
  iVar4 = param_4;
  iVar5 = param_4;
  if (param_4 == 0) {
    do {
      uVar2 = (*param_3)(param_2,param_1[2]);
      if (uVar2 == 0) {
LAB_0003d0a4:
        return param_1[2];
      }
      param_1 = (undefined4 *)param_1[uVar2 >> 0x1f ^ 1];
    } while (param_1 != (undefined4 *)0x0);
  }
  else {
    do {
      iVar1 = (*param_3)(param_2,param_1[2],pcVar3,iVar4,iVar5);
      if (iVar1 == 0) {
        av_tree_find(*param_1,param_2,param_3,param_4);
        av_tree_find(param_1[1],param_2,param_3,param_4);
        goto LAB_0003d0a4;
      }
      iVar4 = param_1[2];
      pcVar3 = (code *)(-(iVar1 >> 0x1f) ^ 1);
      *(int *)(param_4 + (iVar1 >> 0x1f) * -4) = iVar4;
      param_1 = (undefined4 *)param_1[(int)pcVar3];
    } while (param_1 != (undefined4 *)0x0);
  }
  return 0;
}
