// 功能：实现 __nl_read_num_str_file：查询、读取或获取所需数据；调用 fopen、__errno_location、nl_syserr2nlerr、fgets、strtol，使用字符串 "re"，并访问全局量 LAB_0001edce，根据条件分支处理。
// 名称：__nl_read_num_str_file
// 地址：0x1ed24
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int __nl_read_num_str_file(char *param_1,code *param_2)

{
  FILE *__stream;
  char *pcVar1;
  long lVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  char *local_a4;
  char local_a0 [128];

  __stream = fopen(param_1,"re");
  if (__stream == (FILE *)0x0) {
    piVar5 = __errno_location();
    iVar4 = nl_syserr2nlerr(*piVar5);
    iVar4 = -iVar4;
  }
  else {
    while (pcVar1 = fgets(local_a0,0x80,__stream), pcVar1 != (char *)0x0) {
      while (((byte)(local_a0[0] - 10) < 0x1a &&
             ((int)((0x2000009U >> (uint)(byte)(local_a0[0] - 10)) << 0x1f) < 0))) {
        pcVar1 = fgets(local_a0,0x80,__stream);
        if (pcVar1 == (char *)0x0) goto LAB_0001edce;
      }
      lVar2 = strtol(local_a0,&local_a4,0);
      if (local_a4 == local_a0) {
LAB_0001edde:
        fclose(__stream);
        return -7;
      }
      if (0xfffffffc < lVar2 + 0x7fffffffU && lVar2 != 0x7ffffffe) {
        fclose(__stream);
        return -8;
      }
      for (; pcVar1 = local_a4, *local_a4 == '\t' || *local_a4 == ' '; local_a4 = local_a4 + 1) {
      }
      sVar3 = strcspn(local_a4,"#\r\n\t ");
      if (sVar3 == 0) goto LAB_0001edde;
      pcVar1[sVar3] = '\0';
      iVar4 = (*param_2)(lVar2,local_a4);
      if (iVar4 < 0) {
        fclose(__stream);
        return iVar4;
      }
    }
LAB_0001edce:
    iVar4 = 0;
    fclose(__stream);
  }
  return iVar4;
}
