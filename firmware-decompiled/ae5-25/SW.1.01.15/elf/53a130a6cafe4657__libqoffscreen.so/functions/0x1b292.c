// 功能：实现 stringToCMap：处理相关业务逻辑；调用 QFontEngineFT::stringToCMap、FUN_0001e880、FT_Get_Char_Index、FT_Set_Charmap，操作全局量 LAB_0001b34e，根据条件分支处理，包含循环遍历。
// 名称：stringToCMap
// 地址：0x1b292
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::stringToCMap(QChar const*, int, QGlyphLayout*, int*,
   QFlags<QFontEngine::ShaperFlag>) const */

undefined4 __thiscall
QFontEngineFT::stringToCMap
          (QFontEngineFT *this,uint param_1,int param_2,int param_3,int *param_4,int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  uint local_34;
  uint local_30;
  uint local_2c;

  if (*param_4 < param_2) {
    uVar1 = 0;
    *param_4 = param_2;
  }
  else {
    local_2c = param_1 + param_2 * 2;
    uVar1 = **(undefined4 **)(this + 0x88);
    local_34 = param_1;
    local_30 = param_1;
    if ((*(undefined4 **)(this + 0x88))[8] == 0) {
      iVar5 = 0;
      while (local_30 < local_2c) {
        uVar2 = FUN_0001e880(&local_34,0xfffd);
        if (uVar2 < 0x200) {
          iVar4 = *(int *)(*(int *)(this + 0x88) + uVar2 * 4 + 0x24);
        }
        else {
          iVar4 = 0;
        }
        *(int *)(*(int *)(param_3 + 4) + iVar5 * 4) = iVar4;
        if (iVar4 == 0) {
          while ((uVar7 = FT_Get_Char_Index(uVar1,uVar2), iVar3 = (int)((ulonglong)uVar7 >> 0x20),
                 iVar4 = (int)uVar7, iVar4 == 0 && ((uVar2 == 0xa0 || (uVar2 == 9))))) {
            uVar2 = 0x20;
          }
          bVar6 = uVar2 < 0x200;
          if (bVar6) {
            iVar3 = *(int *)(this + 0x88);
          }
          *(int *)(*(int *)(param_3 + 4) + iVar5 * 4) = iVar4;
          if (bVar6) {
            iVar3 = iVar3 + uVar2 * 4;
          }
          if (bVar6) {
            *(int *)(iVar3 + 0x24) = iVar4;
          }
        }
        iVar5 = iVar5 + 1;
      }
    }
    else {
      iVar5 = 0;
      while (local_30 < local_2c) {
        uVar2 = FUN_0001e880(&local_34,0xfffd);
        if (uVar2 < 0x200) {
          iVar4 = *(int *)(*(int *)(this + 0x88) + uVar2 * 4 + 0x24);
        }
        else {
          iVar4 = 0;
        }
        *(int *)(*(int *)(param_3 + 4) + iVar5 * 4) = iVar4;
        if (iVar4 == 0) {
          iVar3 = FT_Get_Char_Index(uVar1,uVar2);
          iVar4 = iVar3;
          if (iVar3 == 0) {
            if ((uVar2 == 0xa0) || (uVar2 == 9)) {
              iVar3 = FT_Get_Char_Index(uVar1,0x20);
              uVar2 = 0x20;
              iVar4 = iVar3;
              if (iVar3 != 0) goto LAB_0001b34e;
            }
            FT_Set_Charmap(uVar1,*(undefined4 *)(*(int *)(this + 0x88) + 0x20));
            iVar4 = FT_Get_Char_Index(uVar1,uVar2);
            iVar3 = FT_Set_Charmap(uVar1,*(undefined4 *)(*(int *)(this + 0x88) + 0x1c));
          }
LAB_0001b34e:
          if (uVar2 < 0x200) {
            iVar3 = *(int *)(this + 0x88);
          }
          *(int *)(*(int *)(param_3 + 4) + iVar5 * 4) = iVar4;
          if (uVar2 < 0x200) {
            *(int *)(iVar3 + uVar2 * 4 + 0x24) = iVar4;
          }
        }
        iVar5 = iVar5 + 1;
      }
    }
    *param_4 = iVar5;
    *(int *)(param_3 + 0x14) = iVar5;
    if (-1 < param_6 << 0x1d) {
      (**(code **)(*(int *)this + 0x30))(this,param_3,param_6);
    }
    uVar1 = 1;
  }
  return uVar1;
}
