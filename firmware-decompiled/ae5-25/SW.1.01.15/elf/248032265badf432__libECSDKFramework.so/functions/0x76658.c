// 功能：Json::Path::makePath：解析路径表达式（点号、[数字]、% 参数占位等），生成 PathArgument 序列存入 vector，非法语法调用 invalidPath 报错。
// 名称：makePath
// 地址：0x76658
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Json::Path::makePath(std::__cxx11::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&) */

void __thiscall Json::Path::makePath(Path *this,string *param_1,vector *param_2)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint *__n;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 local_64;
  uint **local_60;
  uint *local_5c;
  uint *local_58 [4];
  uint *local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  pbVar5 = *(byte **)param_1;
  local_64 = *(undefined4 *)param_2;
  pbVar9 = pbVar5 + *(int *)(param_1 + 4);
  if (pbVar9 != pbVar5) {
    do {
      while (bVar1 = *pbVar5, bVar1 != 0x5b) {
        if (bVar1 == 0x25) {
          pbVar8 = pbVar5 + 1;
          addPathInArg(this,param_1,param_2,&local_64,2);
        }
        else if (bVar1 == 0x5d || bVar1 == 0x2e) {
          pbVar8 = pbVar5 + 1;
        }
        else {
          pbVar8 = pbVar5;
          do {
            pbVar10 = pbVar8 + 1;
            pcVar2 = strchr("[.",(uint)*pbVar8);
            if (pcVar2 != (char *)0x0) break;
            pbVar8 = pbVar10;
          } while (pbVar9 != pbVar10);
          __n = (uint *)(pbVar8 + -(int)pbVar5);
          local_60 = local_58;
          local_48 = __n;
          if (__n < (uint *)0x10) {
            if (__n == (uint *)0x1) {
              local_58[0] = (uint *)CONCAT31(local_58[0]._1_3_,*pbVar5);
            }
            else if (__n != (uint *)0x0) goto LAB_0007688a;
          }
          else {
            local_60 = (uint **)std::__cxx11::string::_M_create((uint *)&local_60,(uint)&local_48);
            local_58[0] = local_48;
LAB_0007688a:
            memcpy(local_60,pbVar5,(size_t)__n);
          }
          local_5c = local_48;
          *(byte *)((int)local_60 + (int)local_48) = 0;
          PathArgument::PathArgument((PathArgument *)&local_48,&local_60);
          puVar6 = *(undefined4 **)(this + 4);
          if (puVar6 == *(undefined4 **)(this + 8)) {
            std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
            _M_realloc_insert<Json::PathArgument>
                      ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,puVar6,
                       (PathArgument *)&local_48);
          }
          else {
            if (puVar6 == (undefined4 *)0x0) {
              iVar7 = 0;
            }
            else {
              *puVar6 = puVar6 + 2;
              if (local_48 == &local_40) {
                puVar6[2] = local_40;
                puVar6[4] = uStack_38;
                puVar6[3] = uStack_3c;
                puVar6[5] = uStack_34;
              }
              else {
                *puVar6 = local_48;
                puVar6[2] = local_40;
              }
              puVar6[1] = local_44;
              local_44 = 0;
              local_40 = local_40 & 0xffffff00;
              puVar6[6] = local_30;
              puVar6[7] = local_2c;
              iVar7 = *(int *)(this + 4);
              local_48 = &local_40;
            }
            *(int *)(this + 4) = iVar7 + 0x20;
          }
          if (local_48 != &local_40) {
            operator_delete(local_48);
          }
          if (local_60 != local_58) {
            operator_delete(local_60);
          }
        }
LAB_00076694:
        pbVar5 = pbVar8;
        if (pbVar9 == pbVar8) {
          return;
        }
      }
      uVar4 = (uint)pbVar5[1];
      pbVar10 = pbVar5 + 1;
      if (uVar4 == 0x25) {
        addPathInArg(this,param_1,param_2,&local_64,1);
        if (pbVar10 != pbVar9) goto LAB_00076750;
LAB_0007684c:
        pbVar8 = pbVar9;
      }
      else {
        if ((pbVar9 == pbVar10) || (9 < uVar4 - 0x30)) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0;
          pbVar5 = pbVar5 + 2;
          do {
            pbVar10 = pbVar5;
            uVar3 = (uVar4 + uVar3 * 10) - 0x30;
            if (pbVar10 == pbVar9) break;
            uVar4 = (uint)*pbVar10;
            pbVar5 = pbVar10 + 1;
          } while (uVar4 - 0x30 < 10);
        }
        PathArgument::PathArgument((PathArgument *)&local_48,uVar3);
        puVar6 = *(undefined4 **)(this + 4);
        if (puVar6 == *(undefined4 **)(this + 8)) {
          std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
          _M_realloc_insert<Json::PathArgument>
                    ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,puVar6,
                     (PathArgument *)&local_48);
        }
        else {
          if (puVar6 == (undefined4 *)0x0) {
            iVar7 = 0;
          }
          else {
            *puVar6 = puVar6 + 2;
            if (local_48 == &local_40) {
              puVar6[2] = local_40;
              puVar6[4] = uStack_38;
              puVar6[3] = uStack_3c;
              puVar6[5] = uStack_34;
            }
            else {
              *puVar6 = local_48;
              puVar6[2] = local_40;
            }
            puVar6[1] = local_44;
            local_44 = 0;
            local_40 = local_40 & 0xffffff00;
            puVar6[6] = local_30;
            puVar6[7] = local_2c;
            iVar7 = *(int *)(this + 4);
            local_48 = &local_40;
          }
          *(int *)(this + 4) = iVar7 + 0x20;
        }
        if (local_48 != &local_40) {
          operator_delete(local_48);
        }
        if (pbVar10 == pbVar9) goto LAB_0007684c;
LAB_00076750:
        pbVar8 = pbVar10 + 1;
        if (pbVar10[1] == 0x5d) goto LAB_00076694;
      }
      invalidPath(param_1,(int)pbVar8 - *(int *)param_1);
      pbVar5 = pbVar8;
    } while (pbVar9 != pbVar8);
  }
  return;
}
