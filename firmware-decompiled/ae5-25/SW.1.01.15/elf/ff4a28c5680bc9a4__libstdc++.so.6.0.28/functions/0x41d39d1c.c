// 功能：构造 filesystem_error 对象。
// 名称：filesystem_error
// 地址：0x41d39d1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d39efe) */
/* WARNING: Removing unreachable block (ram,0x41d39f0a) */
/* WARNING: Removing unreachable block (ram,0x41d39ef2) */
/* std::filesystem::filesystem_error::filesystem_error(std::string const&, std::error_code) */

filesystem_error * __thiscall
std::filesystem::filesystem_error::filesystem_error
          (filesystem_error *this,string *param_1,undefined4 param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  char *__s;
  undefined4 *puVar3;
  size_t sVar4;
  uint uVar5;
  size_t sVar6;
  int iVar7;
  string *this_00;
  int local_34;
  char *local_30;
  int local_2c [2];

  std::string::string((string *)&local_30,param_1);
  std::string::append((string *)&local_30,": ",2);
  (**(code **)(*param_4 + 0xc))((string *)&local_34,param_4,param_3);
  uVar5 = *(int *)(local_34 + -0xc) + *(uint *)(local_30 + -0xc);
  if ((*(uint *)(local_30 + -8) < uVar5) && (uVar5 <= *(uint *)(local_34 + -8))) {
    piVar2 = (int *)std::string::insert((string *)&local_34,0,local_30,*(uint *)(local_30 + -0xc));
  }
  else {
    piVar2 = (int *)std::string::append((string *)&local_30,(string *)&local_34);
  }
  local_2c[0] = *piVar2;
  *piVar2 = 0x41d6af20;
  runtime_error::runtime_error((runtime_error *)this,(string *)local_2c);
  if ((allocator *)(local_2c[0] + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar2 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar2 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
    }
  }
  if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar2 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
    }
  }
  *(undefined4 *)(this + 8) = param_3;
  *(int **)(this + 0xc) = param_4;
  *(undefined ***)this = &PTR__filesystem_error_41d6715c;
  __s = (char *)runtime_error::what((runtime_error *)this);
  puVar3 = operator_new(0x20);
  puVar3[1] = 1;
  puVar3[2] = 1;
  *puVar3 = &PTR___Sp_counted_ptr_inplace_41d67134;
  sVar4 = strlen(__s);
  this_00 = (string *)(puVar3 + 7);
  puVar3[3] = 0x41d6af20;
  path::_List::_List((_List *)(puVar3 + 4));
  puVar3[5] = 0x41d6af20;
  path::_List::_List((_List *)(puVar3 + 6));
  if (std::string::_Rep::_S_empty_rep_storage._0_4_ == 0) {
    sVar6 = sVar4;
  }
  else {
    sVar6 = sVar4 + (std::string::_Rep::_S_empty_rep_storage._0_4_ + 3) * 2;
  }
  puVar3[7] = 0x41d6af20;
  std::string::reserve(this_00,sVar6 + 0x12);
  std::string::assign(this_00,"filesystem error: ",0x12);
  std::string::append(this_00,__s,sVar4);
  *(undefined4 **)(this + 0x10) = puVar3 + 3;
  *(undefined4 **)(this + 0x14) = puVar3;
  return this;
}
