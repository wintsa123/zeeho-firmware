// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtoul、FUN_00020326、FUN_00020d7e，使用字符串 "asn1_gen.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0007a52a
// 地址：0x7a52a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a52a(char *param_1,int param_2,ulong *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int local_20;
  char *local_14;
  char local_10 [4];
  ulong local_c;

  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    local_c = strtoul(param_1,&local_14,10);
    if (((local_14 == (char *)0x0) || (*local_14 == '\0')) || (local_14 <= param_1 + param_2)) {
      if ((int)local_c < 0) {
        FUN_00020326(0xd,0xb6,0xbb,"asn1_gen.c",399);
        uVar1 = 0;
      }
      else {
        *param_3 = local_c;
        if (local_14 == (char *)0x0) {
          local_20 = 0;
        }
        else {
          local_20 = param_2 - ((int)local_14 - (int)param_1);
        }
        if (local_20 == 0) {
          *param_4 = 0x80;
        }
        else {
          switch(*local_14) {
          case 'A':
            *param_4 = 0x40;
            break;
          default:
            local_10[0] = *local_14;
            local_10[1] = 0;
            FUN_00020326(0xd,0xb6,0xba,"asn1_gen.c",0x1b0);
            FUN_00020d7e(2,"Char=",local_10);
            return 0;
          case 'C':
            *param_4 = 0x80;
            break;
          case 'P':
            *param_4 = 0xc0;
            break;
          case 'U':
            *param_4 = 0;
          }
        }
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
