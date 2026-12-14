// 功能：实现 nl_size2int：检查条件或比较数据并返回判断结果；调用 strtol、strcasecmp，使用字符串 "kb"，根据条件分支处理，返回处理结果。
// 名称：nl_size2int
// 地址：0x1f11c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

long nl_size2int(char *param_1)

{
  long lVar1;
  int iVar2;
  char *local_14;

  lVar1 = strtol(param_1,&local_14,0);
  if (local_14 == param_1) {
    lVar1 = -7;
  }
  else if (*local_14 != '\0') {
    iVar2 = strcasecmp(local_14,"kb");
    if ((iVar2 == 0) || (iVar2 = strcasecmp(local_14,"k"), iVar2 == 0)) {
      return lVar1 << 10;
    }
    iVar2 = strcasecmp(local_14,"gb");
    if ((iVar2 == 0) || (iVar2 = strcasecmp(local_14,"g"), iVar2 == 0)) {
      lVar1 = lVar1 << 0x1e;
    }
    else {
      iVar2 = strcasecmp(local_14,"gbit");
      if (iVar2 == 0) {
        lVar1 = lVar1 * 125000000;
      }
      else {
        iVar2 = strcasecmp(local_14,"mb");
        if ((iVar2 == 0) || (iVar2 = strcasecmp(local_14,"m"), iVar2 == 0)) {
          lVar1 = lVar1 << 0x14;
        }
        else {
          iVar2 = strcasecmp(local_14,"mbit");
          if (iVar2 == 0) {
            lVar1 = lVar1 * 0x1e848;
          }
          else {
            iVar2 = strcasecmp(local_14,"kbit");
            if (iVar2 == 0) {
              lVar1 = lVar1 * 0x7d;
            }
            else {
              iVar2 = strcasecmp(local_14,"bit");
              if (iVar2 == 0) {
                if (lVar1 < 0) {
                  lVar1 = lVar1 + 7;
                }
                lVar1 = lVar1 >> 3;
              }
              else {
                iVar2 = strcasecmp(local_14,"b");
                if (iVar2 != 0) {
                  lVar1 = -7;
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar1;
}
