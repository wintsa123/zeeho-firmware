// 功能：实现 NAME_CONSTRAINTS_check：检查条件或比较数据并返回判断结果；调用 X509_get_subject_name、X509_NAME_entry_count、OPENSSL_sk_num、FUN_001714d8、FUN_0016cfe0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：NAME_CONSTRAINTS_check
// 地址：0x16d210
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int NAME_CONSTRAINTS_check(X509 *x,NAME_CONSTRAINTS *nc)

{
  X509_NAME *name;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  X509_NAME_ENTRY *ne;
  undefined4 local_30;
  X509_NAME *local_2c;

  name = X509_get_subject_name(x);
  uVar1 = X509_NAME_entry_count(name);
  uVar2 = OPENSSL_sk_num(x[1].ex_xkusage);
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
  if ((int)uVar1 <= (int)(0x7fffffff - uVar2)) {
    uVar3 = OPENSSL_sk_num(nc->permittedSubtrees);
    uVar4 = OPENSSL_sk_num(nc->excludedSubtrees);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if (((int)uVar3 <= (int)(0x7fffffff - uVar4)) &&
       ((uVar1 + uVar2 == 0 || (iVar5 = FUN_001714d8(0x100000), (int)(uVar3 + uVar4) <= iVar5)))) {
      iVar5 = X509_NAME_entry_count(name);
      if (0 < iVar5) {
        local_30 = 4;
        local_2c = name;
        iVar5 = FUN_0016cfe0(&local_30,nc,&nc->excludedSubtrees);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = -1;
        local_30 = 1;
        while (iVar5 = X509_NAME_get_index_by_NID(name,0x30,iVar5), iVar5 != -1) {
          ne = X509_NAME_get_entry(name,iVar5);
          local_2c = (X509_NAME *)X509_NAME_ENTRY_get_data(ne);
          if (local_2c->modified != 0x16) {
            return 0x35;
          }
          iVar7 = FUN_0016cfe0(&local_30,nc,&nc->excludedSubtrees);
          if (iVar7 != 0) {
            return iVar7;
          }
        }
      }
      iVar5 = 0;
      do {
        iVar7 = OPENSSL_sk_num(x[1].ex_xkusage);
        if (iVar7 <= iVar5) {
          return 0;
        }
        uVar6 = OPENSSL_sk_value(x[1].ex_xkusage,iVar5);
        iVar7 = FUN_0016cfe0(uVar6,nc,&nc->excludedSubtrees);
        iVar5 = iVar5 + 1;
      } while (iVar7 == 0);
      return iVar7;
    }
  }
  return 1;
}
