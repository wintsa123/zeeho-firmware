// 功能：实现 getLocationLineAndColumn：查询、读取或获取所需数据；调用 Json::OurReader::getLocationLineAndColumn，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getLocationLineAndColumn
// 地址：0x172ee8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::getLocationLineAndColumn(char const*, int&, int&) const */

void __thiscall
Json::OurReader::getLocationLineAndColumn(OurReader *this,char *param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar3 = *(char **)(this + 0x68);
  *param_2 = 0;
  if (pcVar3 < param_1) {
    pcVar4 = *(char **)(this + 0x6c);
    pcVar1 = pcVar3;
    do {
      if (pcVar1 == pcVar4) break;
      pcVar2 = pcVar1 + 1;
      if (*pcVar1 == '\r') {
        if (pcVar1[1] == '\n') {
          pcVar2 = pcVar1 + 2;
        }
        *param_2 = *param_2 + 1;
        pcVar3 = pcVar2;
      }
      else if (*pcVar1 == '\n') {
        *param_2 = *param_2 + 1;
        pcVar3 = pcVar2;
      }
      pcVar1 = pcVar2;
    } while (pcVar2 < param_1);
  }
  *param_3 = (int)(param_1 + (1 - (int)pcVar3));
  *param_2 = *param_2 + 1;
  return;
}
