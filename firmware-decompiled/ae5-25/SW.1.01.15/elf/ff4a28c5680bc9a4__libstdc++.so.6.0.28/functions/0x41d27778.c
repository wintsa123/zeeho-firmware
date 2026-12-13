// 功能：构造 filesystem_error 对象。
// 名称：filesystem_error
// 地址：0x41d27778
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::filesystem_error::filesystem_error(std::__cxx11::string const&,
   std::error_code) */

filesystem_error * __thiscall
std::filesystem::__cxx11::filesystem_error::filesystem_error
          (filesystem_error *this,int *param_1,undefined4 param_3,int *param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  char *__s;
  size_t sVar3;
  uint extraout_r1;
  uint uVar4;
  string *this_00;
  uint *puVar5;
  uint *local_70;
  uint local_6c;
  uint local_68 [4];
  uint *local_58;
  uint local_54;
  uint local_50 [4];
  uint *local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  puVar1 = local_50;
  local_58 = puVar1;
  std::__cxx11::string::_M_construct<char*>((string *)&local_58,*param_1,*param_1 + param_1[1],0);
  if (0x3fffffff - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_58,": ",2);
  (**(code **)(*param_4 + 0x10))((string *)&local_70,param_4,param_3);
  uVar4 = extraout_r1;
  if (local_58 != puVar1) {
    uVar4 = local_50[0];
  }
  if (local_58 == puVar1) {
    uVar4 = 0xf;
  }
  if (uVar4 < local_54 + local_6c) {
    if (local_70 == local_68) {
      local_68[0] = 0xf;
    }
    if (local_54 + local_6c <= local_68[0]) {
      puVar2 = (undefined4 *)
               std::__cxx11::string::_M_replace((string *)&local_70,0,0,(char *)local_58,local_54);
      goto LAB_41d2780a;
    }
  }
  puVar2 = (undefined4 *)
           std::__cxx11::string::_M_append((string *)&local_58,(char *)local_70,local_6c);
LAB_41d2780a:
  puVar5 = puVar2 + 2;
  if ((uint *)*puVar2 == puVar5) {
    local_38 = *puVar5;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = &local_38;
  }
  else {
    local_38 = puVar2[2];
    local_40 = (uint *)*puVar2;
  }
  local_3c = puVar2[1];
  *puVar2 = puVar5;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  runtime_error::runtime_error((runtime_error *)this,(string *)&local_40);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_58 != puVar1) {
    operator_delete(local_58);
  }
  *(int **)(this + 0xc) = param_4;
  *(undefined4 *)(this + 8) = param_3;
  *(undefined ***)this = &PTR__filesystem_error_41d6701c;
  __s = (char *)runtime_error::what((runtime_error *)this);
  puVar2 = operator_new(0x5c);
  puVar2[1] = 1;
  puVar2[2] = 1;
  *puVar2 = &PTR___Sp_counted_ptr_inplace_41d66ff4;
  sVar3 = strlen(__s);
  *(undefined1 *)(puVar2 + 5) = 0;
  this_00 = (string *)(puVar2 + 0x11);
  puVar2[3] = puVar2 + 5;
  puVar2[4] = 0;
  path::_List::_List((_List *)(puVar2 + 9));
  puVar2[0xb] = 0;
  *(undefined1 *)(puVar2 + 0xc) = 0;
  puVar2[10] = puVar2 + 0xc;
  path::_List::_List((_List *)(puVar2 + 0x10));
  puVar2[0x12] = 0;
  *(undefined1 *)(puVar2 + 0x13) = 0;
  puVar2[0x11] = puVar2 + 0x13;
  local_54 = 0;
  local_50[0] = local_50[0] & 0xffffff00;
  local_3c = 0;
  local_38 = local_38 & 0xffffff00;
  local_58 = puVar1;
  local_40 = &local_38;
  std::__cxx11::string::reserve(this_00,sVar3 + 0x12);
  std::__cxx11::string::_M_replace(this_00,0,puVar2[0x12],"filesystem error: ",0x12);
  if (0x3fffffff - puVar2[0x12] < sVar3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(this_00,__s,sVar3);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != puVar1) {
    operator_delete(local_58);
  }
  *(undefined4 **)(this + 0x10) = puVar2 + 3;
  *(undefined4 **)(this + 0x14) = puVar2;
  return this;
}
