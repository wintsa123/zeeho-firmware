// 功能：实现 ParseGeneratorParameter：解析输入并执行相应处理流程；调用 google::protobuf::compiler::ParseGeneratorParameter、google::protobuf::SplitStringUsing、std::__cxx11::string::find、std::__cxx11::string::_M_assign、std::__cxx11::string::_M_replace，使用字符串 "%s: __pos (which is %zu) > …
// 名称：ParseGeneratorParameter
// 地址：0x364ac
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::ParseGeneratorParameter(std::__cxx11::string const&,
   std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > >*) */

void google::protobuf::compiler::ParseGeneratorParameter(string *param_1,vector *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 local_8c;
  uint *local_88;
  size_t local_84;
  uint local_80 [4];
  uint *local_70;
  char *local_6c;
  uint local_68 [4];
  uint *local_58;
  size_t local_54;
  uint local_50 [4];
  uint *local_40;
  char *local_3c;
  uint local_38 [5];

  local_94 = (undefined4 *)0x0;
  local_90 = (undefined4 *)0x0;
  local_8c = 0;
  google::protobuf::SplitStringUsing(param_1,",",(vector *)&local_94);
  if (local_90 != local_94) {
    uVar8 = 0;
    do {
      uVar3 = std::__cxx11::string::find((char)local_94 + (char)uVar8 * '\x18',0x3d);
      local_54 = 0;
      local_50[0] = local_50[0] & 0xffffff00;
      local_3c = (char *)0x0;
      local_38[0] = local_38[0] & 0xffffff00;
      local_58 = local_50;
      local_40 = local_38;
      if (uVar3 == 0xffffffff) {
        std::__cxx11::string::_M_assign((string *)&local_58);
        std::__cxx11::string::_M_replace((uint)&local_40,0,local_3c,0x77008);
        piVar7 = *(int **)(param_2 + 4);
        if (piVar7 == *(int **)(param_2 + 8)) goto LAB_0003665a;
LAB_000365b2:
        *piVar7 = (int)(piVar7 + 2);
        std::__cxx11::string::_M_construct<char*>
                  (piVar7,local_58,(undefined1 *)(local_54 + (int)local_58),0);
        piVar7[6] = (int)(piVar7 + 8);
        std::__cxx11::string::_M_construct<char*>(piVar7 + 6,local_40,local_3c + (int)local_40,0);
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
      }
      else {
        uVar4 = uVar3;
        if ((uint)local_94[uVar8 * 6 + 1] < uVar3) {
          uVar4 = local_94[uVar8 * 6 + 1];
        }
        local_88 = local_80;
        std::__cxx11::string::_M_construct<char_const*>
                  (&local_88,local_94[uVar8 * 6],local_94[uVar8 * 6] + uVar4,0);
        uVar4 = local_50[0];
        puVar2 = local_58;
        if (local_88 == local_80) {
          if (local_84 != 0) {
            if (local_84 == 1) {
              *(undefined1 *)local_58 = (undefined1)local_80[0];
            }
            else {
              memcpy(local_58,local_80,local_84);
            }
          }
          *(undefined1 *)((int)local_58 + local_84) = 0;
          local_54 = local_84;
        }
        else {
          bVar9 = local_58 == local_50;
          local_58 = local_88;
          local_54 = local_84;
          if ((bVar9) || (local_50[0] = local_80[0], puVar2 == (uint *)0x0)) {
            local_50[0] = local_80[0];
            local_88 = local_80;
          }
          else {
            local_88 = puVar2;
            local_80[0] = uVar4;
          }
        }
        local_84 = 0;
        *(undefined1 *)local_88 = 0;
        if (local_88 != local_80) {
          operator_delete(local_88);
        }
        uVar3 = uVar3 + 1;
        uVar4 = local_94[uVar8 * 6 + 1];
        if (uVar4 < uVar3) {
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                     ,uVar3,uVar4);
          std::pair<std::__cxx11::string,std::__cxx11::string>::~pair
                    ((pair<std::__cxx11::string,std::__cxx11::string> *)&local_58);
          puVar1 = local_90;
          for (puVar6 = local_94; puVar1 != puVar6; puVar6 = puVar6 + 6) {
            if ((undefined4 *)*puVar6 != puVar6 + 2) {
              operator_delete((undefined4 *)*puVar6);
            }
          }
          if (local_94 != (undefined4 *)0x0) {
            operator_delete(local_94);
          }
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        local_70 = local_68;
        std::__cxx11::string::_M_construct<char_const*>
                  (&local_70,uVar3 + local_94[uVar8 * 6],uVar4 + local_94[uVar8 * 6],0);
        uVar3 = local_38[0];
        puVar2 = local_40;
        if (local_70 == local_68) {
          if (local_6c != (char *)0x0) {
            if (local_6c == (char *)0x1) {
              *(undefined1 *)local_40 = (undefined1)local_68[0];
            }
            else {
              memcpy(local_40,local_68,(size_t)local_6c);
            }
          }
          *(char *)((int)local_40 + (int)local_6c) = '\0';
          local_3c = local_6c;
        }
        else {
          bVar9 = local_40 == local_38;
          local_40 = local_70;
          local_3c = local_6c;
          if ((bVar9) || (local_38[0] = local_68[0], puVar2 == (uint *)0x0)) {
            local_38[0] = local_68[0];
            local_70 = local_68;
          }
          else {
            local_70 = puVar2;
            local_68[0] = uVar3;
          }
        }
        local_6c = (char *)0x0;
        *(undefined1 *)local_70 = 0;
        if (local_70 != local_68) {
          operator_delete(local_70);
        }
        piVar7 = *(int **)(param_2 + 4);
        if (piVar7 != *(int **)(param_2 + 8)) goto LAB_000365b2;
LAB_0003665a:
        std::
        vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
        ::_M_realloc_insert<std::pair<std::__cxx11::string,std::__cxx11::string>const&>
                  ((vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
                    *)param_2,piVar7,(string *)&local_58);
      }
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_58 != local_50) {
        operator_delete(local_58);
      }
      puVar1 = local_90;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(((int)local_90 - (int)local_94 >> 3) * -0x55555555));
    if (local_94 != local_90) {
      puVar5 = local_94 + 2;
      puVar6 = local_94;
      do {
        if (puVar5 != (undefined4 *)puVar5[-2]) {
          operator_delete((undefined4 *)puVar5[-2]);
        }
        puVar6 = puVar6 + 6;
        puVar5 = puVar5 + 6;
      } while (puVar1 != puVar6);
    }
  }
  if (local_94 != (undefined4 *)0x0) {
    operator_delete(local_94);
  }
  return;
}
