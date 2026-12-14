// 功能：在指定目录下按名字查找子项（不假定持目录锁）：校验名字长度与合法性、full_name_hash 计算哈希、inode_permission 检查目录、lookup_dcache 快查后回退 lookup_slow。
// 名称：lookup_one_len_unlocked
// 地址：0xc049a6b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int lookup_one_len_unlocked(char *param_1,int *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;

  iStack_1c = param_3;
  pcStack_18 = param_1;
  uStack_20 = full_name_hash(param_2,param_1);
  if (param_3 == 0) {
    return -0xd;
  }
  cVar3 = *param_1;
  if (cVar3 == '.') {
    if (param_3 < 2) {
      return -0xd;
    }
    if (param_3 == 2) {
      if (param_1[1] == '.') {
        return -0xd;
      }
      param_3 = 1;
      goto LAB_c049a6da;
    }
  }
  param_3 = param_3 + -1;
LAB_c049a6da:
  pcVar2 = param_1 + param_3;
  while( true ) {
    if (cVar3 == '\0' || cVar3 == '/') {
      return -0xd;
    }
    if (param_1 == pcVar2) break;
    param_1 = param_1 + 1;
    cVar3 = *param_1;
  }
  if ((*param_2 << 0x1f < 0) &&
     (iVar1 = (**(code **)(param_2[0x16] + 8))(param_2,&uStack_20), iVar1 < 0)) {
    return iVar1;
  }
  iVar1 = inode_permission(param_2[10],1);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = lookup_dcache(&uStack_20,param_2,0);
  if (iVar1 == 0) {
    iVar1 = lookup_slow(&uStack_20,param_2,0);
    return iVar1;
  }
  return iVar1;
}
