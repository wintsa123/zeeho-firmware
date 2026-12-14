// 功能：实现 property：处理相关业务逻辑；调用 QMetaObject::property、propertyOffset、QMetaProperty::QMetaProperty、FUN_4159c7da、FUN_414d7bbc，使用字符串 "Qt"，并访问全局量 LAB_4159dbac，根据条件分支处理。
// 名称：property
// 地址：0x4159da8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::property(int) const */

int QMetaObject::property(int param_1)

{
  int iVar1;
  char *__dest;
  char *pcVar2;
  undefined1 *this;
  QMetaObject *in_r1;
  int in_r2;
  size_t __n;
  int iVar3;
  char *__s;
  char *__ptr;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  QMetaObject *local_3c;
  int iStack_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = propertyOffset(in_r1);
  iVar1 = in_r2 - iVar1;
  if ((iVar1 < 0) && (*(int *)in_r1 != 0)) {
    property(param_1);
    return param_1;
  }
  QMetaProperty::QMetaProperty((QMetaProperty *)&local_3c);
  if (((iVar1 < 0) || (iVar3 = *(int *)(in_r1 + 8), *(int *)(iVar3 + 0x18) <= iVar1)) ||
     (iStack_38 = iVar1 * 3 + *(int *)(iVar3 + 0x1c), local_3c = in_r1, local_34 = iVar1,
     -1 < *(int *)(iVar3 + (iStack_38 + 2) * 4) << 0x1c)) goto LAB_4159dbac;
  FUN_4159c7da(&local_40);
  __s = (char *)(local_40 + *(int *)(local_40 + 0xc));
  FUN_414d7bbc(&local_40);
  indexOfEnumerator(in_r1,__s);
  enumerator((int)&local_48);
  local_30 = local_48;
  local_2c = uStack_44;
  iVar1 = QMetaEnum::name((QMetaEnum *)&local_30);
  if (iVar1 != 0) goto LAB_4159dbac;
  __dest = (char *)FUN_4159c804();
  pcVar2 = strrchr(__s,0x3a);
  __ptr = (char *)0x0;
  if (__s < pcVar2) {
    __dest = malloc((int)pcVar2 - (int)__s);
    __n = ((int)pcVar2 - (int)__s) - 1;
    memcpy(__dest,__s,__n);
    __s = pcVar2 + 1;
    __dest[__n] = '\0';
    __ptr = __dest;
  }
  iVar1 = qstrcmp(__dest,"Qt");
  if (iVar1 == 0) {
    this = QObject::staticQtMetaObject;
LAB_4159db86:
    indexOfEnumerator((QMetaObject *)this,__s);
    enumerator((int)&local_48);
    local_30 = local_48;
    local_2c = uStack_44;
  }
  else {
    this = (undefined1 *)FUN_4159c81e();
    if ((QMetaObject *)this != (QMetaObject *)0x0) goto LAB_4159db86;
  }
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
LAB_4159dbac:
  *(QMetaObject **)param_1 = local_3c;
  *(int *)(param_1 + 4) = iStack_38;
  *(int *)(param_1 + 8) = local_34;
  *(undefined4 *)(param_1 + 0xc) = local_30;
  *(undefined4 *)(param_1 + 0x10) = local_2c;
  return param_1;
}
