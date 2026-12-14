// 功能：XMLAttribute::ParseDeep 解析属性：先用 ParseName 读属性名写入 name，跳过空白后要求 "=" 并跳过空白，再根据单/双引号调用 ParseText 读取属性值写入 value，格式或结束符错误由 SetError 上报。
// 名称：ParseDeep
// 地址：0x387d20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::ParseDeep(char*, bool, int*) */

undefined4 __thiscall
Aws::External::tinyxml2::XMLAttribute::ParseDeep
          (XMLAttribute *this,char *param_1,bool param_2,int *param_3)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  ushort local_c [2];

  pcVar1 = (char *)StrPair::ParseName((StrPair *)(this + 4),param_1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    uVar4 = 0;
  }
  else {
    pcVar1 = (char *)XMLUtil::SkipWhiteSpace(pcVar1,param_3);
    if (*pcVar1 == '=') {
      pbVar2 = (byte *)XMLUtil::SkipWhiteSpace(pcVar1 + 1,param_3);
      if ((*pbVar2 == 0x22) || (*pbVar2 == 0x27)) {
        local_c[0] = (ushort)*pbVar2;
        if (param_2) {
          iVar3 = 3;
        }
        else {
          iVar3 = 2;
        }
        uVar4 = StrPair::ParseText((StrPair *)(this + 0x10),(char *)(pbVar2 + 1),(char *)local_c,
                                   iVar3,param_3);
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}
