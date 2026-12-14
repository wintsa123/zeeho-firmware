// 功能：实现 nis_name_of_r：处理相关业务逻辑；调用 nis_local_directory、strlen、strcmp、coprocessor_movefromRt、__mempcpy，根据条件分支处理，返回处理结果。
// 名称：nis_name_of_r
// 地址：0x14418
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_name nis_name_of_r(const_nis_name __name,char *__buffer,size_t __buflen)

{
  nis_name __s;
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __s = nis_local_directory();
  sVar1 = strlen(__name);
  sVar2 = strlen(__s);
  uVar6 = sVar1 - sVar2;
  if ((0 < (int)uVar6) && (iVar3 = strcmp(__name + uVar6,__s), iVar3 == 0)) {
    if (__buflen <= uVar6) {
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar5 = 0x22;
      return (nis_name)0x0;
    }
    puVar4 = __mempcpy(__buffer,__name,uVar6 - 1);
    *puVar4 = 0;
    if (uVar6 != 1) {
      return __buffer;
    }
  }
  return (nis_name)0x0;
}
