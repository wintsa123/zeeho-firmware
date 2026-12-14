// 功能：在 simple_xattr 链表中按名称查找 xattr：遍历以 param_1 为头的链表并用 strcmp 匹配键名；调用者缓冲区为空时返回属性长度，容量不足返回 -ERANGE，否则用 mmiocpy 拷贝属性值并返回长度；未找到返回 -ENODATA。
// 名称：simple_xattr_get
// 地址：0xc04a97a0
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t simple_xattr_get(int *param_1,char *param_2,void *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  size_t __n;

  piVar2 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar2) {
      return 0xffffffc3;
    }
    iVar1 = strcmp(param_2,(char *)piVar2[2]);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  __n = piVar2[3];
  if (param_3 == (void *)0x0) {
    return __n;
  }
  if (param_4 < __n) {
    return 0xffffffde;
  }
  mmiocpy(param_3,piVar2 + 4,__n);
  return __n;
}
