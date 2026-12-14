// 功能：实现 utf8_chars_filter：处理相关业务逻辑；调用 logsystem_get_level、puts、memset、printf，使用字符串 "[Bt_Stack][BT_UTIL_BTADDR]Got a invalid UTF8 …"，并访问全局量 LAB_00010b90，根据条件分支处理。
// 名称：utf8_chars_filter
// 地址：0x10b58
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

void utf8_chars_filter(void *param_1,size_t *param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  byte *__s;
  int iVar6;
  int iVar7;
  size_t sVar8;

  sVar8 = *param_2;
  __s = (byte *)((int)param_1 + (sVar8 - 1));
  if (*(char *)((int)param_1 + (sVar8 - 1)) < '\0') {
    bVar4 = false;
    bVar2 = false;
    iVar7 = 0;
    iVar5 = 0;
    iVar6 = 0;
    while (iVar7 < (int)sVar8) {
      if (bVar2) goto LAB_00010b90;
      bVar1 = *__s;
      iVar7 = iVar7 + 1;
      if ((bVar1 & 0xc0) == 0x80) {
        iVar5 = iVar5 + 1;
        __s = __s + -1;
      }
      else if ((bVar1 & 0xe0) == 0xc0) {
        bVar2 = true;
        iVar6 = 1;
      }
      else if ((bVar1 & 0xf0) == 0xe0) {
        bVar2 = true;
        iVar6 = 2;
      }
      else if ((bVar1 & 0xf8) == 0xf0) {
        bVar2 = true;
        iVar6 = 3;
      }
      else if ((bVar1 & 0xfc) == 0xf8) {
        bVar2 = true;
        iVar6 = 4;
      }
      else if ((bVar1 & 0xfe) == 0xfc) {
        bVar2 = true;
        iVar6 = 5;
      }
      else {
        uVar3 = logsystem_get_level();
        if (2 < uVar3) {
          puts("[Bt_Stack][BT_UTIL_BTADDR]Got a invalid UTF8 Char??");
        }
        iVar5 = iVar5 + 1;
        __s = __s + -1;
        bVar4 = true;
      }
    }
    if (bVar2) {
LAB_00010b90:
      if ((iVar6 != iVar5) || (bVar4)) {
        sVar8 = iVar5 + 1;
        memset(__s,0,sVar8);
        *param_2 = *param_2 - sVar8;
        uVar3 = logsystem_get_level();
        if (5 < uVar3) {
          printf("[Bt_Stack][BT_UTIL_BTADDR]Delete Char[%d], Got Str len[%d]\n",sVar8,*param_2);
          return;
        }
      }
    }
    else {
      memset(param_1,0,sVar8);
      *param_2 = 0;
      uVar3 = logsystem_get_level();
      if (5 < uVar3) {
        puts("[Bt_Stack][BT_UTIL_BTADDR]NO UTF8 CHAR????");
        return;
      }
    }
  }
  return;
}
