// 功能：实现 NAME_CONSTRAINTS_check：检查条件或比较数据并返回判断结果；调用 X509_get_subject_name、X509_NAME_entry_count、sk_num、sk_value、FUN_001efcbc，操作全局量 LAB_001eff14，根据条件分支处理，包含循环遍历。
// 名称：NAME_CONSTRAINTS_check
// 地址：0x1efefc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NAME_CONSTRAINTS_check(X509 *x,NAME_CONSTRAINTS *nc)

{
  X509_NAME *name;
  int iVar1;
  void *pvVar2;
  X509_NAME_ENTRY *ne;
  int iVar3;
  undefined4 local_20;
  X509_NAME *local_1c;

  name = X509_get_subject_name(x);
  iVar1 = X509_NAME_entry_count(name);
  if (iVar1 < 1) {
LAB_001eff14:
    iVar3 = 0;
    do {
      iVar1 = sk_num(&x->altname->stack);
      if (iVar1 <= iVar3) {
        return 0;
      }
      pvVar2 = sk_value(&x->altname->stack,iVar3);
      iVar1 = FUN_001efcbc(pvVar2,nc);
      iVar3 = iVar3 + 1;
    } while (iVar1 == 0);
  }
  else {
    local_20 = 4;
    local_1c = name;
    iVar1 = FUN_001efcbc(&local_20,nc);
    if (iVar1 == 0) {
      iVar3 = -1;
      local_20 = 1;
      do {
        iVar3 = X509_NAME_get_index_by_NID(name,0x30,iVar3);
        if (iVar3 == -1) goto LAB_001eff14;
        ne = X509_NAME_get_entry(name,iVar3);
        local_1c = (X509_NAME *)X509_NAME_ENTRY_get_data(ne);
        if (local_1c->modified != 0x16) {
          return 0x35;
        }
        iVar1 = FUN_001efcbc(&local_20,nc);
      } while (iVar1 == 0);
    }
  }
  return iVar1;
}
