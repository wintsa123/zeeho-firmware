// 功能：实现 OBJ_ln2nid：处理相关业务逻辑；调用 lh_retrieve、OBJ_bsearch_，操作全局量 DAT_00372764、DAT_002d60c4，根据条件分支处理，返回处理结果。
// 名称：OBJ_ln2nid
// 地址：0x1c0600
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_ln2nid(char *s)

{
  void *pvVar1;
  int *piVar2;
  undefined1 *local_2c;
  undefined4 local_28;
  undefined1 *puStack_24;
  undefined1 auStack_20 [4];
  char *local_1c;

  local_2c = auStack_20;
  local_1c = s;
  if (DAT_00372764 != (_LHASH *)0x0) {
    local_28 = 2;
    puStack_24 = local_2c;
    pvVar1 = lh_retrieve(DAT_00372764,&local_28);
    if (pvVar1 != (void *)0x0) {
      return *(int *)(*(int *)((int)pvVar1 + 4) + 8);
    }
  }
  piVar2 = OBJ_bsearch_(&local_2c,&DAT_002d60c4,0x3b7,4,(cmp *)&DAT_001bfe3d);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  return *(int *)(&DAT_0031865c + *piVar2 * 0x18);
}
