// 功能：构造 filesystem_error 对象。
// 名称：filesystem_error
// 地址：0x41d3a4b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d3a75c) */
/* WARNING: Removing unreachable block (ram,0x41d3a750) */
/* WARNING: Removing unreachable block (ram,0x41d3a768) */
/* WARNING: Removing unreachable block (ram,0x41d3a774) */
/* std::filesystem::filesystem_error::filesystem_error(std::string const&, std::filesystem::path
   const&, std::error_code) */

filesystem_error * __thiscall
std::filesystem::filesystem_error::filesystem_error
          (filesystem_error *this,string *param_1,string *param_2,undefined4 param_4,int *param_5)

{
  bool bVar1;
  int *piVar2;
  char *__s;
  undefined4 *puVar3;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  string *this_00;
  int local_3c;
  char *local_38;
  int local_34 [2];

  std::string::string((string *)&local_38,param_1);
  std::string::append((string *)&local_38,": ",2);
  (**(code **)(*param_5 + 0xc))((string *)&local_3c,param_5,param_4);
  uVar5 = *(int *)(local_3c + -0xc) + *(uint *)(local_38 + -0xc);
  if ((*(uint *)(local_38 + -8) < uVar5) && (uVar5 <= *(uint *)(local_3c + -8))) {
    piVar2 = (int *)std::string::insert((string *)&local_3c,0,local_38,*(uint *)(local_38 + -0xc));
  }
  else {
    piVar2 = (int *)std::string::append((string *)&local_38,(string *)&local_3c);
  }
  local_34[0] = *piVar2;
  *piVar2 = 0x41d6af20;
  runtime_error::runtime_error((runtime_error *)this,(string *)local_34);
  if ((allocator *)(local_34[0] + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar2 = (int *)(local_34[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_34[0] + -0xc));
    }
  }
  if ((allocator *)(local_3c + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar2 = (int *)(local_3c + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
    }
  }
  if ((allocator *)(local_38 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar2 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -0xc));
    }
  }
  *(undefined4 *)(this + 8) = param_4;
  *(int **)(this + 0xc) = param_5;
  *(undefined ***)this = &PTR__filesystem_error_41d6715c;
  __s = (char *)runtime_error::what((runtime_error *)this);
  puVar3 = operator_new(0x20);
  puVar3[1] = 1;
  puVar3[2] = 1;
  *puVar3 = &PTR___Sp_counted_ptr_inplace_41d67134;
  sVar4 = strlen(__s);
  std::string::string((string *)(puVar3 + 3),param_2);
  path::_List::_List((_List *)(puVar3 + 4),(_List *)(param_2 + 4));
  puVar3[5] = 0x41d6af20;
  path::_List::_List((_List *)(puVar3 + 6));
  this_00 = (string *)(puVar3 + 7);
  std::string::string((string *)local_34,param_2);
  iVar7 = *(int *)(local_34[0] + -0xc);
  if (iVar7 != 0) {
    iVar7 = iVar7 + 3;
  }
  iVar6 = std::string::_Rep::_S_empty_rep_storage._0_4_;
  if (std::string::_Rep::_S_empty_rep_storage._0_4_ != 0) {
    iVar6 = std::string::_Rep::_S_empty_rep_storage._0_4_ + 3;
  }
  puVar3[7] = 0x41d6af20;
  std::string::reserve(this_00,iVar6 + iVar7 + sVar4 + 0x12);
  std::string::assign(this_00,"filesystem error: ",0x12);
  std::string::append(this_00,__s,sVar4);
  std::string::append(this_00," [",2);
  std::string::append(this_00,(string *)local_34);
  iVar6 = puVar3[7];
  iVar7 = *(int *)(iVar6 + -0xc);
  uVar5 = iVar7 + 1;
  if ((*(uint *)(iVar6 + -8) < uVar5) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4))) {
    std::string::reserve(this_00,uVar5);
  }
  *(undefined1 *)(puVar3[7] + *(int *)(puVar3[7] + -0xc)) = 0x5d;
  iVar6 = puVar3[7];
  if ((undefined1 *)(iVar6 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    *(uint *)(iVar6 + -0xc) = uVar5;
    *(undefined4 *)(iVar6 + -4) = 0;
    ((undefined1 *)(iVar6 + -0xc))[iVar7 + 0xd] = 0;
  }
  if ((allocator *)(local_34[0] + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar2 = (int *)(local_34[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_34[0] + -0xc));
    }
  }
  *(string **)(this + 0x10) = (string *)(puVar3 + 3);
  *(undefined4 **)(this + 0x14) = puVar3;
  return this;
}
