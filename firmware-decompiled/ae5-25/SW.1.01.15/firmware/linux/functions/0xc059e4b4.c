// 功能：在 devinfo 列表中按列表键及请求的厂商/型号查找匹配项：标志匹配受影响，返回条目指针，找不到返回错误指针。
// 名称：scsi_dev_info_list_find
// 地址：0xc059e4b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * scsi_dev_info_list_find(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  char *__s2;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  size_t __n;
  size_t __n_00;

  puVar4 = DAT_c0822910;
  if ((undefined4 **)DAT_c0822910 != &DAT_c0822910) {
    do {
      if (param_3 == puVar4[5]) {
        if ((undefined4 *)0xfffff000 < puVar4) {
          return puVar4;
        }
        __s2 = param_1;
        goto LAB_c059e4e4;
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c0822910);
  }
  return (undefined4 *)&DAT_ffffffea;
LAB_c059e4e4:
  __n_00 = (int)(param_1 + 8) - (int)__s2;
  pcVar2 = __s2 + 1;
  if (*__s2 == ' ') goto code_r0xc059e4f0;
  pcVar2 = __s2 + __n_00;
  while ((__n_00 != 0 && (pcVar2 = pcVar2 + -1, *pcVar2 == ' '))) {
    __n_00 = __n_00 - 1;
  }
  goto LAB_c059e4f8;
code_r0xc059e4f0:
  __s2 = pcVar2;
  if (pcVar2 == param_1 + 8) goto code_r0xc059e4f6;
  goto LAB_c059e4e4;
code_r0xc059e4f6:
  __n_00 = 0;
LAB_c059e4f8:
  pcVar2 = param_2;
LAB_c059e4fe:
  __n = (int)(param_2 + 0x10) - (int)pcVar2;
  pcVar3 = pcVar2 + 1;
  if (*pcVar2 == ' ') goto code_r0xc059e50a;
  pcVar3 = pcVar2 + __n;
  while ((__n != 0 && (pcVar3 = pcVar3 + -1, *pcVar3 == ' '))) {
    __n = __n - 1;
  }
  goto LAB_c059e512;
code_r0xc059e50a:
  pcVar2 = pcVar3;
  if (param_2 + 0x10 == pcVar3) goto code_r0xc059e510;
  goto LAB_c059e4fe;
code_r0xc059e510:
  __n = 0;
LAB_c059e512:
  puVar5 = (undefined4 *)puVar4[2];
joined_r0xc059e51a:
  do {
    if (puVar4 + 2 == puVar5) {
      return (undefined4 *)0xfffffffe;
    }
    if (puVar5[9] == 0) {
      iVar1 = memcmp(puVar5 + 2,param_1,8);
      if (iVar1 == 0) {
        iVar1 = memcmp(puVar5 + 4,param_2,0x10);
        if (iVar1 == 0) {
          return puVar5;
        }
        puVar5 = (undefined4 *)*puVar5;
        goto joined_r0xc059e51a;
      }
    }
    else {
      iVar1 = memcmp(puVar5 + 2,__s2,__n_00);
      if (((iVar1 == 0) &&
          (((__n_00 == 8 || (*(char *)((int)puVar5 + __n_00 + 8) == '\0')) &&
           (iVar1 = memcmp(puVar5 + 4,pcVar2,__n), iVar1 == 0)))) &&
         ((__n == 0x10 || (*(char *)((int)puVar5 + __n + 0x10) == '\0')))) {
        return puVar5;
      }
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}
