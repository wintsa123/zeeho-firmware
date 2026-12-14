// 功能：从字符串游标解析日期时间并初始化对象：长度须小于101且格式为允许的具体格式，解析得到 tm 后按格式以 mktime/timegm 转为时间戳，扣除时区偏移并保存毫秒0，再生成 UTC 与本地分解时间。
// 名称：aws_date_time_init_from_str_cursor
// 地址：0x561304
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_date_time_init_from_str_cursor(time_t *param_1,uint *param_2,int param_3)

{
  time_t *ptVar1;
  time_t *ptVar2;
  undefined4 uVar3;
  int iVar4;
  time_t tVar5;
  time_t local_98;
  time_t tStack_94;
  time_t tStack_90;
  time_t tStack_8c;
  time_t local_88;
  time_t tStack_84;
  time_t tStack_80;
  time_t tStack_7c;
  time_t local_78;
  time_t tStack_74;
  time_t tStack_70;
  int local_64;
  uint *local_60;
  time_t *local_5c;
  undefined2 local_54;
  undefined1 local_52;
  undefined2 local_50;
  undefined1 local_4e;
  int local_4c;
  tm tStack_48;
  long local_1c;
  int local_18;
  char local_11;

  local_64 = param_3;
  local_60 = param_2;
  local_5c = param_1;
  if (*param_2 < 0x65) {
    memset(param_1,0,0x68);
    local_11 = '\0';
    local_4c = 0;
    if ((((local_64 == 1) || (local_64 == 2)) || (local_64 == 3)) &&
       (iVar4 = FUN_0056105c(*local_60,local_60[1],&tStack_48,&local_4c), iVar4 != 0)) {
      *(undefined1 *)(local_5c + 0x19) = 1;
      local_11 = '\x01';
    }
    if ((((local_64 == 0) || ((local_64 == 3 && (local_11 != '\x01')))) &&
        (iVar4 = FUN_00560b48(local_60,&tStack_48,local_5c), iVar4 != 0)) &&
       ((local_11 = '\x01', (char)local_5c[0x19] != '\0' &&
        ((*(char *)((int)local_5c + 6) == '+' || (*(char *)((int)local_5c + 6) == '-')))))) {
      local_4e = 0;
      local_52 = 0;
      local_54 = *(undefined2 *)((int)local_5c + 7);
      local_50 = *(undefined2 *)((int)local_5c + 9);
      local_18 = strtol((char *)&local_54,(char **)0x0,10);
      local_1c = strtol((char *)&local_50,(char **)0x0,10);
      local_4c = local_1c * 0x3c + local_18 * 0xe10;
      if (*(char *)((int)local_5c + 6) == '-') {
        local_4c = -local_4c;
      }
    }
    if (local_11 == '\x01') {
      if (((char)local_5c[0x19] == '\0') && (local_4c == 0)) {
        tVar5 = mktime(&tStack_48);
        *local_5c = tVar5;
      }
      else {
        tVar5 = aws_timegm(&tStack_48);
        *local_5c = tVar5;
      }
      ptVar1 = local_5c;
      *local_5c = *local_5c - local_4c;
      *(undefined2 *)(local_5c + 1) = 0;
      s_get_time_struct(&local_98,local_5c,0);
      ptVar2 = local_5c;
      ptVar1[3] = local_98;
      ptVar1[4] = tStack_94;
      ptVar1[5] = tStack_90;
      ptVar1[6] = tStack_8c;
      ptVar1[7] = local_88;
      ptVar1[8] = tStack_84;
      ptVar1[9] = tStack_80;
      ptVar1[10] = tStack_7c;
      ptVar1[0xb] = local_78;
      ptVar1[0xc] = tStack_74;
      ptVar1[0xd] = tStack_70;
      s_get_time_struct(&local_98,local_5c,1);
      ptVar2[0xe] = local_98;
      ptVar2[0xf] = tStack_94;
      ptVar2[0x10] = tStack_90;
      ptVar2[0x11] = tStack_8c;
      ptVar2[0x12] = local_88;
      ptVar2[0x13] = tStack_84;
      ptVar2[0x14] = tStack_80;
      ptVar2[0x15] = tStack_7c;
      ptVar2[0x16] = local_78;
      ptVar2[0x17] = tStack_74;
      ptVar2[0x18] = tStack_70;
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00560178(0x21);
    }
  }
  else {
    uVar3 = FUN_00560178(5);
  }
  return uVar3;
}
