// 功能：获取或分配对端网络命名空间 ID：用 idr_for_each 在 net->netns_ids 中查找 peer，找不到且允许分配时用 idr_alloc 分配新 ID 并置 *new=1；返回 ID 或 -1。
// 名称：__peernet2id_alloc
// 地址：0xc0621f14
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __peernet2id_alloc(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  uint uVar2;

  uVar2 = idr_for_each(param_1 + 0x38,0xc0621ebd,param_2);
  cVar1 = *param_3;
  *param_3 = '\0';
  if (uVar2 == 0xffffffff) {
    uVar2 = 0;
  }
  else if ((int)uVar2 < 1) {
    if (cVar1 == '\0') {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = idr_alloc(param_1 + 0x38,param_2,0,0,0x2080020);
      *param_3 = '\x01';
      uVar2 = uVar2 | (int)uVar2 >> 0x1f;
    }
  }
  return uVar2;
}
