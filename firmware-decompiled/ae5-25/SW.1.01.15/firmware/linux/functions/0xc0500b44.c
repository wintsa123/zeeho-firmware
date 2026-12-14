// 功能：按名称搜索 keyring：拷贝类型名并计算长度，调用 keyring_search_aux 在目标 keyring 树中查找指定类型/描述的 key 引用。
// 名称：keyring_search
// 地址：0xc0500b44
// 组件：Linux
// 反编译器：Ghidra 12.2

int keyring_search(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined1 auStack_50 [4];
  int iStack_4c;
  char *pcStack_48;
  size_t sStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  undefined4 uStack_2c;

  mmioset(&sStack_44,0,0x34);
  iStack_4c = param_2;
  pcStack_48 = param_3;
  sStack_44 = strlen(param_3);
  uStack_3c = 0xc050068d;
  uStack_2c = 2;
  uStack_40 = *(undefined4 *)(*(int *)(((uint)auStack_50 & 0xffffe000) + 0xc) + 0x308);
  pcStack_38 = param_3;
  if ((*(code **)(param_2 + 0x1c) == (code *)0x0) ||
     (iVar1 = (**(code **)(param_2 + 0x1c))(&uStack_3c), -1 < iVar1)) {
    iVar1 = keyring_search_aux(param_1,&iStack_4c);
    if (*(code **)(param_2 + 0x20) != (code *)0x0) {
      (**(code **)(param_2 + 0x20))(&uStack_3c);
    }
  }
  return iVar1;
}
