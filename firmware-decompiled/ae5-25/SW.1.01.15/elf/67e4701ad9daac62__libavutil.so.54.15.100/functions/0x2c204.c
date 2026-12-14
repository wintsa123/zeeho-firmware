// 功能：实现 av_find_nearest_q_idx：查询、读取或获取所需数据；调用 av_nearer_q，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_find_nearest_q_idx
// 地址：0x2c204
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_find_nearest_q_idx(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  if (param_3[1] != 0) {
    iVar4 = 0;
    iVar5 = 0;
    puVar3 = param_3;
    do {
      iVar2 = av_nearer_q(param_1,param_2,*puVar3,puVar3[1],param_3[iVar4 * 2],
                          (param_3 + iVar4 * 2)[1]);
      piVar1 = puVar3 + 3;
      if (0 < iVar2) {
        iVar4 = iVar5;
      }
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 2;
    } while (*piVar1 != 0);
  }
  return iVar4;
}
