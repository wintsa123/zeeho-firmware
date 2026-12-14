// 功能：实现 formatFromString：转换、编码或序列化数据；调用 splog::LogService::formatFromString、strncmp，使用字符串 "brief"，根据条件分支处理，返回处理结果。
// 名称：formatFromString
// 地址：0x1a91c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::formatFromString(char const*) */

undefined4 __thiscall splog::LogService::formatFromString(LogService *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strncmp(param_1,"brief",5);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = strncmp(param_1,"process",7);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = strncmp(param_1,"tag",3);
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = strncmp(param_1,"thread",6);
        if (iVar1 == 0) {
          iVar1 = strncmp(param_1,"threadtime",10);
          if (iVar1 == 0) {
            uVar2 = 7;
          }
          else {
            uVar2 = 4;
          }
        }
        else {
          iVar1 = strncmp(param_1,"raw",3);
          if (iVar1 == 0) {
            uVar2 = 5;
          }
          else {
            iVar1 = strncmp(param_1,"time",4);
            if (iVar1 == 0) {
              uVar2 = 6;
            }
            else {
              iVar1 = strncmp(param_1,"long",4);
              if (iVar1 == 0) {
                uVar2 = 8;
              }
              else {
                uVar2 = 0;
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}
