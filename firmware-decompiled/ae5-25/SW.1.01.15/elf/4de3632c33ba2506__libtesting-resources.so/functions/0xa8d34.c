// 功能：功能未能确认；可见对 CalculateOptimalEdits、std::__cxx11::stringstream::stringstream 的调用。
// 名称：CreateUnifiedDiff
// 地址：0xa8d34
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::edit_distance::CreateUnifiedDiff(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&, unsigned int) */

edit_distance * __thiscall
testing::internal::edit_distance::CreateUnifiedDiff
          (edit_distance *this,vector *param_1,vector *param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint local_168;
  vector *local_164;
  vector *local_160;
  edit_distance *local_15c;
  undefined1 auStack_154 [56];
  undefined4 local_11c;
  stringstream asStack_118 [8];
  undefined1 auStack_110 [200];
  uint local_48;
  edit_distance aeStack_44 [12];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_168 = param_3;
  local_164 = param_2;
  local_160 = param_1;
  local_15c = this;
  CalculateOptimalEdits(aeStack_44,param_1,param_2);
  local_48 = 0;
  local_14 = 0;
  local_18 = 0;
  std::__cxx11::stringstream::stringstream(asStack_118);
  do {
    uVar3 = std::
            vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
            ::size((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                    *)aeStack_44);
    if (uVar3 <= local_18) break;
    while( true ) {
      uVar3 = std::
              vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
              ::size((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                      *)aeStack_44);
      if ((local_18 < uVar3) &&
         (piVar4 = (int *)std::
                          vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                          ::operator[]((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                                        *)aeStack_44,local_18), *piVar4 == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) break;
      local_48 = local_48 + 1;
      local_14 = local_14 + 1;
      local_18 = local_18 + 1;
    }
    puVar5 = std::min<unsigned_int>(&local_48,&local_168);
    local_24 = *puVar5;
    FUN_000a89a8(auStack_154,(local_48 - local_24) + 1,(local_14 - local_24) + 1);
    for (local_1c = local_24; local_1c != 0; local_1c = local_1c - 1) {
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)local_160,
                 local_48 - local_1c);
      uVar6 = std::__cxx11::string::c_str();
      FUN_000a89fa(auStack_154,0x20,uVar6);
    }
    local_20 = 0;
    while (uVar3 = std::
                   vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                   ::size((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                           *)aeStack_44), local_18 < uVar3) {
      if (local_168 <= local_20) {
        local_38 = std::
                   vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                   ::begin((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                            *)aeStack_44);
        local_11c = __gnu_cxx::
                    __normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                    ::operator+((__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                                 *)&local_38,local_18);
        while( true ) {
          local_34 = std::
                     vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                     ::end((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                            *)aeStack_44);
          bVar1 = __gnu_cxx::operator!=
                            ((__normal_iterator *)&local_11c,(__normal_iterator *)&local_34);
          if ((bVar1) &&
             (piVar4 = (int *)__gnu_cxx::
                              __normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                              ::operator*((__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                                           *)&local_11c), *piVar4 == 0)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (!bVar1) break;
          __gnu_cxx::
          __normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
          ::operator++((__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                        *)&local_11c);
        }
        local_30 = std::
                   vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                   ::end((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                          *)aeStack_44);
        bVar1 = __gnu_cxx::operator==
                          ((__normal_iterator *)&local_11c,(__normal_iterator *)&local_30);
        if (bVar1) {
LAB_000a8f70:
          bVar1 = true;
        }
        else {
          local_2c = std::
                     vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                     ::begin((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                              *)aeStack_44);
          iVar7 = __gnu_cxx::operator-
                            ((__normal_iterator *)&local_11c,(__normal_iterator *)&local_2c);
          if (local_168 <= iVar7 - local_18) goto LAB_000a8f70;
          bVar1 = false;
        }
        if (bVar1) break;
      }
      piVar4 = (int *)std::
                      vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                      ::operator[]((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                                    *)aeStack_44,local_18);
      local_28 = *piVar4;
      if (local_28 == 0) {
        local_20 = local_20 + 1;
LAB_000a8fbe:
        if (local_28 == 0) {
          uVar6 = 0x20;
        }
        else {
          uVar6 = 0x2d;
        }
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)local_160,
                   local_48);
        uVar8 = std::__cxx11::string::c_str();
        FUN_000a89fa(auStack_154,uVar6,uVar8);
      }
      else {
        local_20 = 0;
        if ((local_28 == 2) || (local_28 == 3)) goto LAB_000a8fbe;
      }
      if ((local_28 == 1) || (local_28 == 3)) {
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)local_164,
                   local_14);
        uVar6 = std::__cxx11::string::c_str();
        FUN_000a89fa(auStack_154,0x2b,uVar6);
      }
      local_48 = local_48 + (local_28 != 1);
      local_14 = local_14 + (local_28 != 2);
      local_18 = local_18 + 1;
    }
    cVar2 = FUN_000a8b84(auStack_154);
    if (cVar2 == '\x01') {
      FUN_000a8ac4(auStack_154,auStack_110);
    }
    FUN_000a8d04(auStack_154);
  } while (cVar2 == '\x01');
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_118);
  std::
  vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  ::~vector((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
             *)aeStack_44);
  return local_15c;
}
