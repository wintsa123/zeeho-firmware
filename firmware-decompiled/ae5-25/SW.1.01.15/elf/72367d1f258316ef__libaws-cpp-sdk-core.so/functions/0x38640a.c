// 功能：StrPair 的 GetStr 实现：把 StrPair 范围解码为以 NUL 结尾的字符串，处理字符引用与转义并按需分配/重定位缓冲区。
// 名称：GetStr
// 地址：0x38640a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::GetStr() */

undefined4 __thiscall Aws::External::tinyxml2::StrPair::GetStr(StrPair *this)

{
  int iVar1;
  size_t local_34;
  char local_30 [12];
  char *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  int local_18;
  char local_11;
  char *local_10;
  char *local_c;

  if ((*(uint *)this & 0x100) != 0) {
    **(undefined1 **)(this + 8) = 0;
    *(uint *)this = *(uint *)this ^ 0x100;
    if (*(int *)this != 0) {
      local_c = *(char **)(this + 4);
      local_10 = *(char **)(this + 4);
      while (local_c < *(char **)(this + 8)) {
        if (((*(uint *)this & 2) == 0) || (*local_c != '\r')) {
          if (((*(uint *)this & 2) == 0) || (*local_c != '\n')) {
            if (((*(uint *)this & 1) == 0) || (*local_c != '&')) {
              *local_10 = *local_c;
              local_c = local_c + 1;
              local_10 = local_10 + 1;
            }
            else if (local_c[1] == '#') {
              local_20 = 10;
              local_30[0] = '\0';
              local_30[1] = '\0';
              local_30[2] = '\0';
              local_30[3] = '\0';
              local_30[4] = '\0';
              local_30[5] = '\0';
              local_30[6] = '\0';
              local_30[7] = '\0';
              local_30[8] = '\0';
              local_30[9] = '\0';
              local_34 = 0;
              local_24 = (char *)XMLUtil::GetCharacterRef(local_c,local_30,(int *)&local_34);
              if (local_24 == (char *)0x0) {
                *local_10 = *local_c;
                local_c = local_c + 1;
                local_10 = local_10 + 1;
              }
              else {
                local_c = local_24;
                memcpy(local_10,local_30,local_34);
                local_10 = local_10 + local_34;
              }
            }
            else {
              local_11 = '\0';
              for (local_18 = 0; local_18 < 7; local_18 = local_18 + 1) {
                local_1c = (undefined4 *)(&DAT_0065be58 + local_18 * 0xc);
                iVar1 = strncmp(local_c + 1,(char *)*local_1c,
                                *(size_t *)(&DAT_0065be5c + local_18 * 0xc));
                if ((iVar1 == 0) && (local_c[local_1c[1] + 1] == ';')) {
                  *local_10 = *(char *)(local_1c + 2);
                  local_10 = local_10 + 1;
                  local_c = local_c + local_1c[1] + 2;
                  local_11 = '\x01';
                  break;
                }
              }
              if (local_11 != '\x01') {
                local_c = local_c + 1;
                local_10 = local_10 + 1;
              }
            }
          }
          else {
            if (local_c[1] == '\r') {
              local_c = local_c + 2;
            }
            else {
              local_c = local_c + 1;
            }
            *local_10 = '\n';
            local_10 = local_10 + 1;
          }
        }
        else {
          if (local_c[1] == '\n') {
            local_c = local_c + 2;
          }
          else {
            local_c = local_c + 1;
          }
          *local_10 = '\n';
          local_10 = local_10 + 1;
        }
      }
      *local_10 = '\0';
    }
    if ((*(uint *)this & 4) != 0) {
      CollapseWhitespace(this);
    }
    *(uint *)this = *(uint *)this & 0x200;
  }
  return *(undefined4 *)(this + 4);
}
