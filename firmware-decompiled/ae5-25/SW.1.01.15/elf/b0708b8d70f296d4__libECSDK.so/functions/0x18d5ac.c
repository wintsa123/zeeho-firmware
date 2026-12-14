// 功能：实现 x_AddResult：设置、写入或发送数据；调用 ECSDK_MARKUP::x_AddResult、CMarkup::x_InitMarkup、CMarkup::SetDoc、CMarkup::FindElem、CMarkup::x_AddElem，使用字符串 "tagname"，根据条件分支处理，读写参数对象字段。
// 名称：x_AddResult
// 地址：0x18d5ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::x_AddResult(std::__cxx11::string&, ECSDK_MARKUP::MCD_CSTR, ECSDK_MARKUP::MCD_CSTR,
   int, int, int) */

void ECSDK_MARKUP::x_AddResult
               (string *param_1,char *param_2,char *param_3,uint param_4,int param_5,int param_6)

{
  char *pcVar1;
  undefined1 *local_88;
  undefined4 uStack_84;
  undefined1 local_80 [16];
  undefined1 *local_70;
  undefined4 local_6c;
  undefined1 local_68 [20];
  int local_54;

  if (999 < *(int *)(param_1 + 4)) {
    return;
  }
  local_88 = local_80;
  local_70 = local_68;
  uStack_84 = 0;
  local_80[0] = 0;
  local_6c = 0;
  local_68[0] = 0;
  pcVar1 = *(char **)param_1;
  CMarkup::x_InitMarkup((CMarkup *)&local_88);
  CMarkup::SetDoc((CMarkup *)&local_88,pcVar1);
  if ((int)(param_4 << 0x1a) < 0) {
    CMarkup::FindElem((CMarkup *)&local_88,param_2);
  }
  else {
    CMarkup::x_AddElem((CMarkup *)&local_88,param_2,"",2);
  }
  if (param_3 != (char *)0x0) {
    if ((param_4 & 2) == 0) {
      if ((param_4 & 8) == 0) {
        if ((param_4 & 0x40) == 0) {
          CMarkup::x_SetAttrib((CMarkup *)&local_88,local_54,"tagname",param_3,0);
        }
        else {
          CMarkup::x_SetAttrib((CMarkup *)&local_88,local_54,"msg",param_3,0);
        }
      }
      else {
        CMarkup::x_SetAttrib((CMarkup *)&local_88,local_54,"encoding",param_3,0);
      }
    }
    else {
      CMarkup::x_SetAttrib((CMarkup *)&local_88,local_54,"type",param_3,0);
    }
  }
  if ((param_4 & 4) == 0) {
    if ((param_4 & 1) == 0) {
      if ((param_4 & 0x10) == 0) {
        if (param_5 != -1) {
          CMarkup::x_SetAttrib((CMarkup *)&local_88,local_54,"offset",param_5,0);
        }
      }
      else {
        CMarkup::x_SetAttrib((CMarkup *)&local_88,local_54,"length",param_5,0);
      }
    }
    else {
      CMarkup::x_SetAttrib((CMarkup *)&local_88,local_54,"count",param_5,0);
    }
  }
  else {
    CMarkup::x_SetAttrib((CMarkup *)&local_88,local_54,"n",param_5,0);
  }
  if (param_6 != -1) {
    CMarkup::x_SetAttrib((CMarkup *)&local_88,local_54,"offset2",param_6,0);
  }
  std::__cxx11::string::_M_assign(param_1,(string *)&local_88);
  CMarkup::~CMarkup((CMarkup *)&local_88);
  return;
}
