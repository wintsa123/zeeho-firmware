// 功能：实现 parse：解析输入并执行相应处理流程；调用 QCss::Parser::parse、FUN_41ae827e、testTokenAndEndsWith、next、test，使用字符串 "charset"，并访问全局量 DAT_41bce3f0，根据条件分支处理。
// 名称：parse
// 地址：0x41b4988c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parse(QCss::StyleSheet*, Qt::CaseSensitivity) */

undefined4 __thiscall QCss::Parser::parse(Parser *this,StyleSheet *param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_34;
  undefined4 *local_30;
  int local_2c;

  FUN_41ae827e((MediaRule *)&local_34,"charset");
  iVar1 = testTokenAndEndsWith(this,0xe,local_34,local_30);
  if ((iVar1 == 0) || ((iVar1 = next(this,10), iVar1 != 0 && (iVar1 = next(this,0x15), iVar1 != 0)))
     ) {
    do {
      do {
        iVar1 = test(this,1);
      } while (iVar1 != 0);
      iVar1 = test(this,2);
    } while ((iVar1 != 0) || (iVar1 = test(this,3), iVar1 != 0));
    while( true ) {
      FUN_41ae827e((MediaRule *)&local_34,"import");
      iVar1 = testTokenAndEndsWith(this,0xe,local_34,local_30);
      if (iVar1 == 0) break;
      local_34 = &QArrayData::shared_null;
      local_30 = &QListData::shared_null;
      iVar1 = parseImport(this,(ImportRule *)&local_34);
      if (iVar1 == 0) {
        FUN_41b4cdf0((MediaRule *)&local_34);
        return 0;
      }
      FUN_41b4dab8(param_1 + 0xc,(MediaRule *)&local_34);
      do {
        do {
          iVar1 = test(this,1);
        } while (iVar1 != 0);
        iVar1 = test(this,2);
      } while ((iVar1 != 0) || (iVar1 = test(this,3), iVar1 != 0));
      FUN_41b4cdf0((MediaRule *)&local_34);
    }
    do {
      FUN_41ae827e((MediaRule *)&local_34,"media");
      iVar1 = testTokenAndEndsWith(this,0xe,local_34,local_30);
      if (iVar1 == 0) {
        FUN_41ae827e((MediaRule *)&local_34,&DAT_41bce3f0);
        iVar1 = testTokenAndEndsWith(this,0xe,local_34,local_30);
        if (iVar1 == 0) {
          iVar2 = testSimpleSelector(this);
          if (iVar2 == 0) {
            iVar1 = test(this,0xe);
            if (iVar1 == 0) {
              if (*(int *)(this + 4) < *(int *)(*(int *)this + 4)) goto LAB_41b498c2;
            }
            else {
              iVar1 = until(this,0x16,0);
              if (iVar1 == 0) goto LAB_41b498c2;
            }
          }
          else {
            local_34 = &QArrayData::shared_null;
            local_30 = &QArrayData::shared_null;
            local_2c = iVar1;
            iVar1 = parseRuleset(this,(StyleRule *)&local_34);
            if (iVar1 == 0) {
              FUN_41b4cede((MediaRule *)&local_34);
              return 0;
            }
            FUN_41b4d524(param_1,(MediaRule *)&local_34);
            FUN_41b4cede((MediaRule *)&local_34);
          }
        }
        else {
          local_34 = &QArrayData::shared_null;
          local_30 = &QArrayData::shared_null;
          iVar1 = parsePage((PageRule *)this);
          if (iVar1 == 0) {
            FUN_41b4ceca((MediaRule *)&local_34);
            return 0;
          }
          FUN_41b4dd9c(param_1 + 8,(MediaRule *)&local_34);
          FUN_41b4ceca((MediaRule *)&local_34);
        }
      }
      else {
        local_34 = &QListData::shared_null;
        local_30 = &QArrayData::shared_null;
        iVar1 = parseMedia(this,(MediaRule *)&local_34);
        if (iVar1 == 0) {
          FUN_41b4cef2((MediaRule *)&local_34);
          return 0;
        }
        FUN_41b4dc2c(param_1 + 4,(MediaRule *)&local_34);
        FUN_41b4cef2((MediaRule *)&local_34);
      }
      do {
        do {
          iVar1 = test(this,1);
        } while (iVar1 != 0);
        iVar1 = test(this,2);
      } while ((iVar1 != 0) || (iVar1 = test(this,3), iVar1 != 0));
    } while (*(int *)(this + 4) < *(int *)(*(int *)this + 4));
    StyleSheet::buildIndexes(param_1,param_3);
    uVar3 = 1;
  }
  else {
LAB_41b498c2:
    uVar3 = 0;
  }
  return uVar3;
}
