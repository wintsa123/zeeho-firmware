// 功能：构造 filesystem_error 对象。
// 名称：filesystem_error
// 地址：0x41d27cc0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::filesystem_error::filesystem_error(std::__cxx11::string const&,
   std::filesystem::__cxx11::path const&, std::error_code) */

filesystem_error * __thiscall
std::filesystem::__cxx11::filesystem_error::filesystem_error
          (filesystem_error *this,int *param_1,int *param_2,undefined4 param_4,int *param_5)

{
  char ****ppppcVar1;
  undefined4 *puVar2;
  char *__s;
  size_t sVar3;
  char ****ppppcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  string *this_00;
  uint uVar10;
  uint *puVar11;
  char ****local_78;
  uint local_74;
  char ****local_70 [4];
  char ****local_60;
  uint local_5c;
  char ****local_58 [4];
  uint *local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  ppppcVar1 = (char ****)local_58;
  local_60 = ppppcVar1;
  std::__cxx11::string::_M_construct<char*>((string *)&local_60,*param_1,param_1[1] + *param_1,0);
  if (0x3fffffff - local_5c < 2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_60,": ",2);
  (**(code **)(*param_5 + 0x10))((string *)&local_78,param_5,param_4);
  ppppcVar4 = ppppcVar1;
  if (local_60 != ppppcVar1) {
    ppppcVar4 = local_58[0];
  }
  if (local_60 == ppppcVar1) {
    ppppcVar4 = (char ****)0xf;
  }
  if (ppppcVar4 < (char ****)(local_5c + local_74)) {
    if ((char *****)local_78 == local_70) {
      local_70[0] = (char ****)0xf;
    }
    if ((char ****)(local_5c + local_74) <= local_70[0]) {
      puVar2 = (undefined4 *)
               std::__cxx11::string::_M_replace((string *)&local_78,0,0,(char *)local_60,local_5c);
      goto LAB_41d27d54;
    }
  }
  puVar2 = (undefined4 *)
           std::__cxx11::string::_M_append((string *)&local_60,(char *)local_78,local_74);
LAB_41d27d54:
  puVar11 = puVar2 + 2;
  if ((uint *)*puVar2 == puVar11) {
    local_40 = *puVar11;
    uStack_3c = puVar2[3];
    uStack_38 = puVar2[4];
    uStack_34 = puVar2[5];
    local_48 = &local_40;
  }
  else {
    local_40 = puVar2[2];
    local_48 = (uint *)*puVar2;
  }
  local_44 = puVar2[1];
  *puVar2 = puVar11;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  runtime_error::runtime_error((runtime_error *)this,(string *)&local_48);
  if (local_48 != &local_40) {
    operator_delete(local_48);
  }
  if ((char *****)local_78 != local_70) {
    operator_delete(local_78);
  }
  if (local_60 != ppppcVar1) {
    operator_delete(local_60);
  }
  *(undefined4 *)(this + 8) = param_4;
  *(int **)(this + 0xc) = param_5;
  *(undefined ***)this = &PTR__filesystem_error_41d6701c;
  __s = (char *)runtime_error::what((runtime_error *)this);
  puVar2 = operator_new(0x5c);
  puVar2[1] = 1;
  puVar2[2] = 1;
  *puVar2 = &PTR___Sp_counted_ptr_inplace_41d66ff4;
  sVar3 = strlen(__s);
  iVar5 = *param_2;
  iVar6 = param_2[1];
  puVar2[3] = puVar2 + 5;
  std::__cxx11::string::_M_construct<char*>(puVar2 + 3,iVar5,iVar6 + iVar5,0);
  path::_List::_List((_List *)(puVar2 + 9),(_List *)(param_2 + 6));
  *(undefined1 *)(puVar2 + 0xc) = 0;
  puVar2[10] = puVar2 + 0xc;
  puVar2[0xb] = 0;
  this_00 = (string *)(puVar2 + 0x11);
  path::_List::_List((_List *)(puVar2 + 0x10));
  local_60 = ppppcVar1;
  std::__cxx11::string::_M_construct<char*>((string *)&local_60,*param_2,param_2[1] + *param_2,0);
  local_40 = local_40 & 0xffffff00;
  local_44 = 0;
  uVar9 = local_5c;
  if (local_5c != 0) {
    uVar9 = local_5c + 3;
  }
  puVar2[0x11] = puVar2 + 0x13;
  puVar2[0x12] = 0;
  *(undefined1 *)(puVar2 + 0x13) = 0;
  local_48 = &local_40;
  std::__cxx11::string::reserve(this_00,sVar3 + 0x12 + uVar9);
  std::__cxx11::string::_M_replace(this_00,0,puVar2[0x12],"filesystem error: ",0x12);
  if (0x3fffffff - puVar2[0x12] < sVar3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(this_00,__s,sVar3);
  if (0x3fffffff - puVar2[0x12] < 2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(this_00," [",2);
  std::__cxx11::string::_M_append(this_00,(char *)local_60,local_5c);
  puVar8 = (undefined4 *)puVar2[0x11];
  uVar10 = puVar2[0x12];
  uVar9 = uVar10 + 1;
  if (puVar2 + 0x13 == puVar8) {
    uVar7 = 0xf;
  }
  else {
    uVar7 = puVar2[0x13];
  }
  if (uVar7 < uVar9) {
    std::__cxx11::string::_M_mutate(this_00,uVar10,0,(char *)0x0,1);
    puVar8 = (undefined4 *)puVar2[0x11];
  }
  *(undefined1 *)((int)puVar8 + uVar10) = 0x5d;
  puVar2[0x12] = uVar9;
  *(undefined1 *)(puVar2[0x11] + uVar9) = 0;
  if (local_48 != &local_40) {
    operator_delete(local_48);
  }
  if (local_60 != ppppcVar1) {
    operator_delete(local_60);
  }
  *(undefined4 **)(this + 0x10) = puVar2 + 3;
  *(undefined4 **)(this + 0x14) = puVar2;
  return this;
}
