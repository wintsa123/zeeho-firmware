// 功能：枚举 nval 属性区中的属性名：逐条目读取长度字段并提取名称，按输出缓冲容量以 NUL 分隔拷贝名称，返回名称列表总字节数。
// 名称：nval_list
// 地址：0xc04f76f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int nval_list(undefined4 param_1,size_t *param_2,size_t param_3,void *param_4,int param_5)

{
  size_t __n;
  size_t __maxlen;
  int iVar1;
  int iVar2;
  char *__string;
  int iVar3;
  bool bVar4;
  bool bVar5;
  void *pvStack_38;
  size_t asStack_2c [2];

  asStack_2c[0] = *param_2;
  yaffs_do_endian_s32(param_1,asStack_2c);
  bVar5 = SBORROW4(param_3,asStack_2c[0]);
  iVar2 = param_3 - asStack_2c[0];
  bVar4 = param_3 == asStack_2c[0];
  if ((int)asStack_2c[0] <= (int)param_3) {
    bVar5 = SBORROW4(asStack_2c[0],4);
    iVar2 = asStack_2c[0] - 4;
    bVar4 = asStack_2c[0] == 4;
  }
  if (bVar4 || iVar2 < 0 != bVar5) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if ((int)asStack_2c[0] < (int)param_3) {
      iVar1 = 0;
      pvStack_38 = param_4;
      while( true ) {
        __maxlen = asStack_2c[0] - 4;
        __string = (char *)((int)param_2 + iVar1 + 4);
        asStack_2c[0] = __maxlen;
        __n = strnlen(__string,__maxlen);
        iVar3 = iVar2 + 1 + __n;
        if (iVar3 < param_5) {
          mmiocpy(pvStack_38,__string,__n);
          *(undefined1 *)((int)pvStack_38 + __n) = 0;
          iVar2 = iVar3;
          pvStack_38 = (void *)((int)pvStack_38 + __n + 1);
        }
        iVar1 = iVar1 + 4 + __maxlen;
        if ((int)(param_3 - 4) <= iVar1) break;
        asStack_2c[0] = *(size_t *)((int)param_2 + iVar1);
        yaffs_do_endian_s32(param_1,asStack_2c);
        if ((int)param_3 < (int)asStack_2c[0] || (int)asStack_2c[0] < 5) {
          return iVar2;
        }
        if ((int)param_3 <= (int)(asStack_2c[0] + iVar1) || iVar3 >= param_5) {
          return iVar2;
        }
      }
    }
  }
  return iVar2;
}
