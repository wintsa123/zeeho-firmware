// 功能：解析布尔字符串：'y'/'Y'/'1'/'n'/'N'/'0' 以及 'on'/'off' 等转换为 0/1 写入输出参数，无法识别返回 -EINVAL。
// 名称：kstrtobool
// 地址：0xc053e05c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kstrtobool(byte *param_1,undefined1 *param_2)

{
  byte bVar1;

  if ((param_1 != (byte *)0x0) && (bVar1 = *param_1, bVar1 < 0x7a)) {
    if (bVar1 < 0x4e) {
      if (bVar1 == 0x30) goto switchD_c053e06e_caseD_4e;
      if (bVar1 == 0x31) goto switchD_c053e06e_caseD_59;
    }
    else {
      switch(bVar1) {
      case 0x4e:
      case 0x6e:
switchD_c053e06e_caseD_4e:
        *param_2 = 0;
        return 0;
      case 0x4f:
      case 0x6f:
        bVar1 = param_1[1];
        if (bVar1 == 0x66) goto switchD_c053e06e_caseD_4e;
        if (bVar1 < 0x67) {
          if (bVar1 == 0x46) goto switchD_c053e06e_caseD_4e;
          if (bVar1 == 0x4e) {
            *param_2 = 1;
            return 0;
          }
        }
        else if (bVar1 == 0x6e) goto switchD_c053e06e_caseD_59;
        break;
      case 0x59:
      case 0x79:
switchD_c053e06e_caseD_59:
        *param_2 = 1;
        return 0;
      }
    }
  }
  return 0xffffffea;
}
