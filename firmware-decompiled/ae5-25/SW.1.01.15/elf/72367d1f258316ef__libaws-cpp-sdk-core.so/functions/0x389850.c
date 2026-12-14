// 功能：遍历待输出字符串，根据属性/文本转义表把特殊字符替换成 &...; 实体，其余区间批量 Write。
// 名称：PrintString
// 地址：0x389850
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PrintString(char const*, bool) */

void __thiscall
Aws::External::tinyxml2::XMLPrinter::PrintString(XMLPrinter *this,char *param_1,bool param_2)

{
  XMLPrinter *pXVar1;
  uint uVar2;
  byte *local_30;
  int local_14;
  byte *local_c;

  local_30 = (byte *)param_1;
  local_c = (byte *)param_1;
  if (this[0x4c] != (XMLPrinter)0x0) {
    if (param_2) {
      pXVar1 = this + 0x8e;
    }
    else {
      pXVar1 = this + 0x4e;
    }
    for (; *local_c != 0; local_c = local_c + 1) {
      if (((*local_c != 0) && (*local_c < 0x40)) && (pXVar1[*local_c] != (XMLPrinter)0x0)) {
        for (; local_30 < local_c; local_30 = local_30 + uVar2) {
          uVar2 = (int)local_c - (int)local_30;
          if ((int)uVar2 < 0) {
            uVar2 = 0x7fffffff;
          }
          Write(this,(char *)local_30,uVar2);
        }
        for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
          if ((&DAT_0065be60)[local_14 * 0xc] == *local_c) {
            Putc(this,'&');
            Write(this,*(char **)(&DAT_0065be58 + local_14 * 0xc),
                  *(uint *)(&DAT_0065be5c + local_14 * 0xc));
            Putc(this,';');
            break;
          }
        }
        local_30 = local_30 + 1;
      }
    }
  }
  if ((this[0x4c] != (XMLPrinter)0x1) || (local_30 < local_c)) {
    uVar2 = (int)local_c - (int)local_30;
    if ((int)uVar2 < 0) {
      uVar2 = 0x7fffffff;
    }
    Write(this,(char *)local_30,uVar2);
  }
  return;
}
