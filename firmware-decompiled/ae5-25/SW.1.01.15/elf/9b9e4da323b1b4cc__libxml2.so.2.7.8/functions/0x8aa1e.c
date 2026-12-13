// 功能：功能未能确认；根据 uVar1 分派处理分支。
// 名称：xmlSchemaFreeValue
// 地址：0x8aa1e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaFreeValue(uint *param_1)

{
  uint uVar1;
  uint *puVar2;

  do {
    if (param_1 == (uint *)0x0) {
      return;
    }
    uVar1 = *param_1;
    if (uVar1 == 0x2b) {
switchD_0008aa52_caseD_10:
      if (param_1[2] != 0) {
        (*xmlFree)();
      }
    }
    else {
      if (0x2b < uVar1) {
        if ((uVar1 != 0x2c) && (uVar1 != 0x2e)) goto switchD_0008aa52_default;
        goto switchD_0008aa52_caseD_10;
      }
      if (uVar1 < 3) {
        if (uVar1 != 0) goto switchD_0008aa52_caseD_10;
      }
      else {
        switch(uVar1) {
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1d:
          goto switchD_0008aa52_caseD_10;
        case 0x15:
        case 0x1c:
          if (param_1[3] != 0) {
            (*xmlFree)();
          }
          if (param_1[2] != 0) {
            (*xmlFree)();
          }
        }
      }
    }
switchD_0008aa52_default:
    puVar2 = (uint *)param_1[1];
    (*xmlFree)(param_1);
    param_1 = puVar2;
  } while( true );
}
