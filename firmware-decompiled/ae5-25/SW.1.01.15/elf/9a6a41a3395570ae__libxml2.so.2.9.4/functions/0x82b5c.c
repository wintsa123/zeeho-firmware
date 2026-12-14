// 功能：实现 xmlBufCCat：处理相关业务逻辑；调用 xmlBufResize、FUN_00081f7c，使用字符串 "growing buffer"，根据条件分支处理，包含循环遍历。
// 名称：xmlBufCCat
// 地址：0x82b5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufCCat(int *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  if ((param_1 != (int *)0x0) && (param_1[8] == 0)) {
    uVar2 = param_1[2];
    bVar5 = uVar2 <= (uint)param_1[6];
    if (param_1[6] != uVar2) {
      bVar5 = 0x7ffffffe < uVar2;
    }
    if (!bVar5) {
      param_1[6] = uVar2;
    }
    uVar2 = param_1[1];
    bVar5 = uVar2 <= (uint)param_1[5];
    if (param_1[5] != uVar2) {
      bVar5 = 0x7ffffffe < uVar2;
    }
    if (!bVar5) {
      param_1[5] = uVar2;
    }
    if (param_2 != (char *)0x0 && param_1[3] != 2) {
      cVar1 = *param_2;
      do {
        if (cVar1 == '\0') {
          *(undefined1 *)(*param_1 + param_1[5]) = 0;
          uVar4 = param_1[5];
          uVar2 = param_1[6];
          if (0x7ffffffe < uVar2) {
            uVar2 = 0x7fffffff;
          }
          param_1[2] = uVar2;
          if (0x7ffffffe < uVar4) {
            uVar4 = 0x7fffffff;
          }
          param_1[1] = uVar4;
          return 0;
        }
        iVar3 = param_1[5];
        if ((uint)param_1[6] <= iVar3 + 10U) {
          iVar3 = xmlBufResize(param_1);
          if (iVar3 == 0) {
            FUN_00081f7c(param_1,"growing buffer");
            return 2;
          }
          iVar3 = param_1[5];
        }
        param_1[5] = iVar3 + 1;
        *(char *)(*param_1 + iVar3) = *param_2;
        param_2 = param_2 + 1;
        cVar1 = *param_2;
      } while( true );
    }
  }
  return 0xffffffff;
}
