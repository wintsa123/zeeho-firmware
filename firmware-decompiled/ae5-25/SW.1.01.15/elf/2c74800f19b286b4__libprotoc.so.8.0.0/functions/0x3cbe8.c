// 功能：_Map_base：按下标访问元素。
// 名称：operator[]
// 地址：0x3cbe8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::__detail::_Map_base<std::__cxx11::string, std::pair<std::__cxx11::string const,
   google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,
   std::allocator<std::pair<std::__cxx11::string const,
   google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*> >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   google::protobuf::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true>, true>::operator[](std::__cxx11::string
   const&) */

int * __thiscall
std::__detail::
_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
::operator[](_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
             *this,string *param_1)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  byte *__s1;
  byte *pbVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int local_40;
  uint local_34;
  char local_30 [4];
  uint local_2c;

  __s1 = *(byte **)param_1;
  uVar3 = (uint)*__s1;
  if (uVar3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    pbVar1 = __s1;
    do {
      iVar4 = iVar4 * 5 + uVar3;
      pbVar1 = pbVar1 + 1;
      uVar3 = (uint)*pbVar1;
    } while (uVar3 != 0);
  }
  uVar7 = *(undefined4 *)(this + 4);
  __aeabi_uidivmod(iVar4,uVar7);
  piVar6 = *(int **)(*(int *)this + extraout_r1 * 4);
  if (piVar6 != (int *)0x0) {
    piVar5 = (int *)*piVar6;
    if (iVar4 == piVar5[8]) goto LAB_0003cc5a;
    do {
      do {
        piVar6 = piVar5;
        piVar5 = (int *)*piVar6;
        if (piVar5 == (int *)0x0) goto LAB_0003cc80;
        iVar8 = piVar5[8];
        __aeabi_uidivmod(iVar8,uVar7);
        if (extraout_r1 != extraout_r1_00) goto LAB_0003cc80;
      } while (iVar4 != iVar8);
LAB_0003cc5a:
      __n = *(size_t *)(param_1 + 4);
    } while ((__n != piVar5[2]) ||
            ((__n != 0 && (iVar8 = memcmp(__s1,(void *)piVar5[1],__n), iVar8 != 0))));
    if (*piVar6 != 0) {
      return (int *)(*piVar6 + 0x1c);
    }
  }
LAB_0003cc80:
  piVar6 = operator_new(0x24);
  iVar8 = *(int *)param_1;
  iVar2 = *(int *)(param_1 + 4);
  *piVar6 = 0;
  piVar6[1] = (int)(piVar6 + 3);
  __cxx11::string::_M_construct<char*>(piVar6 + 1,iVar8,iVar2 + iVar8,0);
  local_34 = *(uint *)(this + 0x14);
  uVar7 = 1;
  uVar3 = *(uint *)(this + 4);
  piVar6[7] = 0;
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_30,(uint)(this + 0x10),uVar3);
  local_40 = extraout_r1;
  if (local_30[0] != '\0') {
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::_M_rehash((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *)this,local_2c,&local_34);
    __aeabi_uidivmod(iVar4,*(undefined4 *)(this + 4));
    local_40 = extraout_r1_01;
  }
  local_40 = local_40 * 4;
  iVar8 = *(int *)this;
  piVar6[8] = iVar4;
  if (*(int **)(iVar8 + local_40) == (int *)0x0) {
    iVar4 = *(int *)(this + 8);
    *(int **)(this + 8) = piVar6;
    *piVar6 = iVar4;
    if (iVar4 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(this + 4),local_40,iVar4,uVar7)
      ;
      *(int **)(iVar8 + extraout_r1_02 * 4) = piVar6;
    }
    *(_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
      **)(iVar8 + local_40) = this + 8;
  }
  else {
    *piVar6 = **(int **)(iVar8 + local_40);
    **(undefined4 **)(iVar8 + local_40) = piVar6;
  }
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return piVar6 + 7;
}
