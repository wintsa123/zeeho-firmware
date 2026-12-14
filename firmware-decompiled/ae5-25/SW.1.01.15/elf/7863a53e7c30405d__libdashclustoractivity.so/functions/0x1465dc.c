// 功能：自定义对话框状态更新槽：读取 persist.sys.customdialog 属性，条件满足时置为 no 并把当前项状态标记为已处理。
// 名称：slot_setItem4_updata
// 地址：0x1465dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::slot_setItem4_updata(_tStrInfo_SetIt4) */

void CustomFunction::slot_setItem4_updata(int param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  QDebug aQStack_c0 [4];
  undefined4 local_bc;
  undefined4 uStack_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char local_a8 [132];

  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  property_get("persist.sys.customdialog",local_a8,"yes");
  if (*(int *)(param_1 + 0x1c) < 0) {
    iVar1 = strcmp(local_a8,"yes");
    if (iVar1 != 0) {
      return;
    }
    if (in_stack_00000000._3_1_ == '\x1f') {
      return;
    }
    property_set("persist.sys.customdialog","no");
    local_bc = 1;
    uStack_b8 = 0x86;
    local_b4 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_b0 = "void CustomFunction::slot_setItem4_updata(_tStrInfo_SetIt4)";
    local_ac = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_c0,"CustomButtons::slot_setItem4_updata customdialog no");
  }
  else {
    local_bc = 1;
    uStack_b8 = 0x83;
    local_b4 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_b0 = "void CustomFunction::slot_setItem4_updata(_tStrInfo_SetIt4)";
    local_ac = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_c0,"CustomButtons::slot_setItem4_updata m_skipTimer return");
  }
  QDebug::~QDebug(aQStack_c0);
  return;
}
