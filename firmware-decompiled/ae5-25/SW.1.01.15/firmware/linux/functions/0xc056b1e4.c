// 功能：查询整数 ID 对应对象：若高位缓存前缀匹配则直接从缓存数组取，否则走 idr_find_slowpath；未命中返回 -ENOENT。
// 名称：_QueryIntegerId
// 地址：0xc056b1e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _QueryIntegerId(undefined4 *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if ((puVar2 == (uint *)0x0) || ((param_2 & 0xffffff00) != *puVar2)) {
    uVar1 = idr_find_slowpath();
  }
  else {
    uVar1 = puVar2[(param_2 & 0xff) + 2];
  }
  if (uVar1 == 0) {
    return 0xffffffed;
  }
  *param_3 = uVar1;
  return 0;
}
