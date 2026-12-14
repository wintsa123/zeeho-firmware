// 功能：实现 _gfortran_compare_string：检查条件或比较数据并返回判断结果；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_compare_string
// 地址：0xa0380
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void * _gfortran_compare_string(uint param_1,void *param_2,uint param_3,void *param_4)

{
  void *pvVar1;
  int iVar2;
  uint __n;
  byte *pbVar3;
  int iVar4;
  bool bVar5;

  pvVar1 = (void *)0x0;
  if (param_2 != (void *)0x0 || param_4 != (void *)0x0) {
    if (param_2 == (void *)0x0) {
      return (void *)0xffffffff;
    }
    pvVar1 = (void *)0x1;
    if (param_4 != (void *)0x0) {
      __n = param_3;
      if (param_1 <= param_3) {
        __n = param_1;
      }
      pvVar1 = (void *)memcmp(param_2,param_4,__n);
      if ((pvVar1 == (void *)0x0) && (bVar5 = param_1 <= param_3, param_3 != param_1)) {
        if (bVar5) {
          iVar2 = param_3 - param_1;
          iVar4 = (int)param_4 + param_1;
        }
        else {
          iVar2 = param_1 - param_3;
          iVar4 = (int)param_2 + param_3;
        }
        pbVar3 = (byte *)(iVar4 + -1);
        if (bVar5) {
          param_4 = (void *)0xffffffff;
        }
        if (!bVar5) {
          param_4 = (void *)0x1;
        }
        do {
          pbVar3 = pbVar3 + 1;
          if (*pbVar3 != 0x20) {
            if (*pbVar3 < 0x21) {
              return (void *)-(int)param_4;
            }
            return param_4;
          }
        } while (pbVar3 != (byte *)(iVar4 + iVar2 + -1));
      }
    }
  }
  return pvVar1;
}
