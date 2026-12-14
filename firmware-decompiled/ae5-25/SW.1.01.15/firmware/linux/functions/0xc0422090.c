// 功能：遍历 iomem 资源树：按描述符筛选区间与标志，对每个匹配资源调用回调函数。
// 名称：walk_iomem_res_desc
// 地址：0xc0422090
// 组件：Linux
// 反编译器：Ghidra 12.2

int walk_iomem_res_desc(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                       uint param_5,undefined4 param_6,undefined4 param_7,code *param_8)

{
  int iVar1;
  int iVar2;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_2c;

  if (param_3 < param_5) {
    iVar2 = -1;
    uStack_38 = param_3;
    uStack_2c = param_2;
    do {
      uStack_34 = param_5;
      iVar1 = find_next_iomem_res(&uStack_38,param_1,0);
      if (iVar1 != 0) {
        return iVar2;
      }
      iVar1 = (*param_8)(uStack_38,0,uStack_34,0,param_7);
      if (iVar1 != 0) {
        return iVar1;
      }
      uStack_38 = uStack_34 + 1;
      iVar1 = 0;
      iVar2 = 0;
    } while (uStack_38 < param_5);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
