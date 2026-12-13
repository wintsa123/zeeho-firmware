// 功能：写入 boundary_block。
// 名称：write_boundary_block
// 地址：0xc04b1050
// 组件：Linux
// 反编译器：Ghidra 12.2

void write_boundary_block
               (undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int *apiStack_c [2];

  apiStack_c[0] =
       (int *)__find_get_block(param_1,param_5,param_3 + 1,param_4 + (uint)(0xfffffffe < param_3),
                               param_5);
  if (apiStack_c[0] != (int *)0x0) {
    if (*apiStack_c[0] << 0x1e < 0) {
      ll_rw_block(1,0,1,apiStack_c);
    }
    apiStack_c[0] = apiStack_c[0] + 0xe;
    HintPreloadData(apiStack_c[0]);
    do {
      ExclusiveAccess(apiStack_c[0]);
      bVar1 = (bool)hasExclusiveAccess(apiStack_c[0]);
    } while (!bVar1);
    *apiStack_c[0] = *apiStack_c[0] + -1;
  }
  return;
}
