// 功能：实现 nmea_parser_real_push：中止执行流程或报告断言失败；调用 __assert_fail、nmea_parser_buff_clear、memcpy、nmea_find_tail、nmea_pack_type，使用字符串 "parser && parser->buffer"，并访问全局量 LAB_000145ec，按多分支选择处理路径。
// 名称：nmea_parser_real_push
// 地址：0x145a8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int nmea_parser_real_push(int *param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_24;

  if ((param_1 == (int *)0x0) || (iVar3 = param_1[2], iVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("parser && parser->buffer","src/parser.c",0x80,"nmea_parser_real_push");
  }
  iVar4 = param_1[4];
  if (param_1[3] <= (int)(iVar4 + param_3)) {
    nmea_parser_buff_clear();
    iVar3 = param_1[2];
    iVar4 = param_1[4];
  }
  iVar5 = 0;
  memcpy((void *)(iVar3 + iVar4),param_2,param_3);
  iVar3 = param_1[4] + param_3;
  param_1[4] = iVar3;
LAB_000145ec:
  iVar4 = nmea_find_tail(param_1[2] + iVar5,iVar3 - iVar5,&local_24);
  if (iVar4 == 0) {
    if (iVar5 == 0) {
      return 0;
    }
    iVar3 = param_1[4];
    param_1[4] = iVar3 - iVar5;
    memcpy((void *)param_1[2],(void *)(param_1[2] + iVar5),iVar3 - iVar5);
    return iVar5;
  }
  if (local_24 < 0) goto LAB_000145e8;
  uVar1 = nmea_pack_type(iVar5 + 1 + param_1[2],(param_1[4] - iVar5) + -1);
  __ptr = malloc(0xc);
  if (__ptr == (undefined4 *)0x0) goto LAB_0001474a;
  __ptr[1] = 0;
  switch(uVar1) {
  case 1:
    pvVar2 = malloc(0x80);
    __ptr[1] = pvVar2;
    if (pvVar2 == (void *)0x0) break;
    iVar3 = param_1[2];
    *__ptr = 1;
    iVar3 = nmea_parse_GPGGA(iVar3 + iVar5,iVar4,pvVar2);
    if (iVar3 == 0) {
      free(__ptr);
      goto LAB_000145e8;
    }
LAB_0001468c:
    if (param_1[1] != 0) {
      *(undefined4 **)(param_1[1] + 8) = __ptr;
    }
    param_1[1] = (int)__ptr;
    if (*param_1 == 0) {
      *param_1 = (int)__ptr;
    }
    __ptr[2] = 0;
    goto LAB_000145e8;
  case 2:
    pvVar2 = malloc(0x50);
    __ptr[1] = pvVar2;
    if (pvVar2 != (void *)0x0) {
      iVar3 = param_1[2];
      *__ptr = 2;
      iVar3 = nmea_parse_GPGSA(iVar3 + iVar5,iVar4,pvVar2);
joined_r0x0001468a:
      if (iVar3 != 0) goto LAB_0001468c;
      goto switchD_00014632_caseD_3;
    }
    break;
  default:
switchD_00014632_caseD_3:
    free(__ptr);
LAB_000145e8:
    iVar3 = param_1[4];
    iVar5 = iVar5 + iVar4;
    goto LAB_000145ec;
  case 4:
    pvVar2 = malloc(0x5c);
    __ptr[1] = pvVar2;
    if (pvVar2 != (void *)0x0) {
      iVar3 = param_1[2];
      *__ptr = 4;
      iVar3 = nmea_parse_GPGSV(iVar3 + iVar5,iVar4,pvVar2);
      if (iVar3 != 0) goto LAB_0001468c;
      free(__ptr);
      goto LAB_000145e8;
    }
    break;
  case 8:
    pvVar2 = malloc(0x60);
    __ptr[1] = pvVar2;
    if (pvVar2 != (void *)0x0) {
      iVar3 = param_1[2];
      *__ptr = 8;
      iVar3 = nmea_parse_GPRMC(iVar3 + iVar5,iVar4,pvVar2);
      if (iVar3 != 0) goto LAB_0001468c;
      free(__ptr);
      goto LAB_000145e8;
    }
    break;
  case 0x10:
    pvVar2 = malloc(0x40);
    __ptr[1] = pvVar2;
    if (pvVar2 != (void *)0x0) {
      iVar3 = param_1[2];
      *__ptr = 0x10;
      iVar3 = nmea_parse_GPVTG(iVar3 + iVar5,iVar4,pvVar2);
      goto joined_r0x0001468a;
    }
  }
  free(__ptr);
LAB_0001474a:
  nmea_error("Insufficient memory!");
  return -1;
}
