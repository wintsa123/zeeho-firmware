// 功能：压缩 JSON 文本：原地删除空白、// 与 /* */ 注释，字符串内容按原样复制并保留转义，结束后写 NUL
// 名称：cJSON_Minify
// 地址：0x576bd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_Minify(char *param_1)

{
  char *local_14 [2];
  char *local_c;

  local_14[0] = param_1;
  local_c = param_1;
  if (param_1 != (char *)0x0) {
    while (*local_14[0] != '\0') {
      switch(*local_14[0]) {
      case '\t':
      case '\n':
      case '\r':
      case ' ':
        local_14[0] = local_14[0] + 1;
        break;
      default:
        *local_c = *local_14[0];
        local_14[0] = local_14[0] + 1;
        local_c = local_c + 1;
        break;
      case '\"':
        FUN_00576b10(local_14,&local_c);
        break;
      case '/':
        if (local_14[0][1] == '/') {
          FUN_00576a74(local_14);
        }
        else if (local_14[0][1] == '*') {
          FUN_00576abc(local_14);
        }
        else {
          local_14[0] = local_14[0] + 1;
        }
      }
    }
    *local_c = '\0';
  }
  return;
}
