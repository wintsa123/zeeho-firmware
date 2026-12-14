// 功能：构造 kobject 的完整路径字符串（沿 parent 拼接 kset 名称）
// 名称：kobject_get_path
// 地址：0xc052f8d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int kobject_get_path(undefined4 *param_1,uint param_2)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *__s;

  iVar3 = 1;
  puVar4 = param_1;
  do {
    if ((char *)*puVar4 == (char *)0x0) goto LAB_c052f8f0;
    sVar1 = strlen((char *)*puVar4);
    puVar4 = (undefined4 *)puVar4[3];
    iVar3 = iVar3 + 1 + sVar1;
  } while (puVar4 != (undefined4 *)0x0);
  if ((iVar3 == 0) || (iVar5 = __kmalloc(iVar3,param_2 | 0x8000), iVar5 == 0)) {
LAB_c052f8f0:
    iVar5 = 0;
  }
  else {
    iVar3 = iVar3 + -1;
    if (param_1 != (undefined4 *)0x0) {
      do {
        __s = (char *)*param_1;
        sVar1 = strlen(__s);
        iVar2 = iVar3 - sVar1;
        iVar3 = iVar2 + -1;
        mmiocpy((void *)(iVar2 + iVar5),__s,sVar1);
        *(undefined1 *)(iVar5 + iVar3) = 0x2f;
        param_1 = (undefined4 *)param_1[3];
      } while (param_1 != (undefined4 *)0x0);
      return iVar5;
    }
  }
  return iVar5;
}
