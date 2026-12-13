// 功能：功能未能确认。
// 名称：operator==
// 地址：0x414f6090
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDateTimeParser::SectionNode const&, QDateTimeParser::SectionNode
   const&) */

bool operator==(SectionNode *param_1,SectionNode *param_2)

{
  if ((*(int *)param_1 == *(int *)param_2) && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) {
    return *(int *)(param_1 + 8) == *(int *)(param_2 + 8);
  }
  return false;
}
