// 功能：实现 nis_dir_cmp：处理相关业务逻辑；调用 strlen、strcmp，根据条件分支处理，返回处理结果。
// 名称：nis_dir_cmp
// 地址：0x14808
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

name_pos nis_dir_cmp(const_nis_name __n1,const_nis_name __n2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  name_pos nVar4;

  sVar1 = strlen(__n1);
  sVar2 = strlen(__n2);
  if (sVar1 == sVar2) {
    iVar3 = strcmp(__n1,__n2);
    if (iVar3 == 0) {
      nVar4 = SAME_NAME;
    }
    else {
      nVar4 = NOT_SEQUENTIAL;
    }
    return nVar4;
  }
  if ((int)sVar1 < (int)sVar2) {
    if ((__n2 + (sVar2 - sVar1))[-1] == '.') {
      iVar3 = strcmp(__n2 + (sVar2 - sVar1),__n1);
      if (iVar3 == 0) {
        nVar4 = HIGHER_NAME;
      }
      else {
        nVar4 = NOT_SEQUENTIAL;
      }
      return nVar4;
    }
  }
  else if ((__n1 + (sVar1 - sVar2))[-1] == '.') {
    iVar3 = strcmp(__n1 + (sVar1 - sVar2),__n2);
    if (iVar3 == 0) {
      nVar4 = LOWER_NAME;
    }
    else {
      nVar4 = NOT_SEQUENTIAL;
    }
    return nVar4;
  }
  return NOT_SEQUENTIAL;
}
