// 功能：实现 thunk_FUN_0009b4e4：处理相关业务逻辑；调用 FUN_0009b480、FUN_000941a4、memset、FUN_0009a15c、FUN_00022b5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_0009b4e4
// 地址：0x9b9ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void thunk_FUN_0009b4e4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  byte *__s;
  uint uVar3;
  size_t sVar4;
  size_t __n;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  byte *pbVar10;
  byte *pbVar9;
  int iVar11;
  size_t __n_00;
  size_t sVar12;
  uint uVar13;
  longlong lVar14;
  undefined1 auStack_6c [72];

  sVar12 = param_2[4];
  if (*param_2 == 0x20) {
    lVar14 = FUN_0009b480(param_3,param_4);
    iVar11 = -1;
  }
  else {
    iVar11 = param_2[5];
    lVar14 = FUN_0009b480(param_3,param_4);
    if (iVar11 == 0 && lVar14 == 0) {
      if (sVar12 == 0) {
        sVar12 = 1;
        puVar1 = (undefined4 *)FUN_000941a4(param_1,1);
      }
      else {
        puVar1 = (undefined4 *)FUN_000941a4(param_1,sVar12);
      }
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) != 4) {
        memset(puVar1,0x20,sVar12);
        return;
      }
      if ((int)sVar12 < 1) {
        return;
      }
      sVar4 = 0;
      do {
        sVar4 = sVar4 + 1;
        *puVar1 = 0x20;
        puVar1 = puVar1 + 1;
      } while (sVar12 != sVar4);
      return;
    }
  }
  uVar8 = (uint)((ulonglong)lVar14 >> 0x20);
  iVar2 = FUN_0009a15c(param_1 + 0xac,uVar8 >> 0x1f);
  uVar3 = (int)uVar8 >> 0x1f;
  uVar5 = (uint)lVar14 ^ uVar3;
  uVar13 = (uint)(iVar2 != 0);
  __s = (byte *)FUN_00022b5c(uVar5 - uVar3,((uVar8 ^ uVar3) - uVar3) - (uint)(uVar5 < uVar3),
                             auStack_6c,0x41);
  if (*__s == 0x2d) {
    __s = __s + 1;
  }
  sVar4 = strlen((char *)__s);
  if (sVar12 == 0) {
    if ((int)sVar4 < iVar11) {
      sVar12 = uVar13 + iVar11;
    }
    else {
      sVar12 = uVar13 + sVar4;
    }
  }
  puVar1 = (undefined4 *)FUN_000941a4(param_1,sVar12);
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)sVar4 < iVar11) {
      __n = iVar11 - sVar4;
      uVar13 = uVar13 + __n;
    }
    else {
      __n = 0;
    }
    __n_00 = sVar12 - (uVar13 + sVar4);
    if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) == 4) {
      if ((int)__n_00 < 0) {
        if (0 < (int)sVar12) {
          sVar4 = 0;
          do {
            sVar4 = sVar4 + 1;
            *puVar1 = 0x2a;
            puVar1 = puVar1 + 1;
          } while (sVar12 != sVar4);
        }
      }
      else {
        uVar13 = *(byte *)(param_1 + 0xc9) & 2;
        if ((*(byte *)(param_1 + 0xc9) & 2) == 0) {
          puVar6 = puVar1;
          if (__n_00 != 0) {
            do {
              uVar13 = uVar13 + 1;
              *puVar6 = 0x20;
              puVar6 = puVar6 + 1;
            } while (__n_00 != uVar13);
          }
          puVar1 = puVar1 + __n_00;
        }
        if (iVar2 == 1) {
          puVar6 = puVar1 + 1;
          *puVar1 = 0x2d;
        }
        else {
          puVar6 = puVar1;
          if (iVar2 == 2) {
            puVar6 = puVar1 + 1;
            *puVar1 = 0x2b;
          }
        }
        sVar12 = 0;
        puVar1 = puVar6;
        if (__n != 0) {
          do {
            sVar12 = sVar12 + 1;
            *puVar1 = 0x30;
            puVar1 = puVar1 + 1;
          } while (__n != sVar12);
        }
        if (sVar4 != 0) {
          puVar7 = puVar6 + __n;
          pbVar10 = __s;
          do {
            pbVar9 = pbVar10 + 1;
            *puVar7 = (uint)*pbVar10;
            puVar7 = puVar7 + 1;
            pbVar10 = pbVar9;
          } while (pbVar9 != __s + sVar4);
        }
      }
    }
    else if ((int)__n_00 < 0) {
      memset(puVar1,0x2a,sVar12);
    }
    else {
      puVar6 = puVar1;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0xc9) << 0x1e)) {
        puVar6 = (undefined4 *)((int)puVar1 + __n_00);
        memset(puVar1,0x20,__n_00);
      }
      if (iVar2 == 1) {
        puVar1 = (undefined4 *)((int)puVar6 + 1);
        *(undefined1 *)puVar6 = 0x2d;
      }
      else {
        puVar1 = puVar6;
        if (iVar2 == 2) {
          puVar1 = (undefined4 *)((int)puVar6 + 1);
          *(undefined1 *)puVar6 = 0x2b;
        }
      }
      memset(puVar1,0x30,__n);
      memcpy((void *)((int)puVar1 + __n),__s,sVar4);
      if ((int)((uint)*(byte *)(param_1 + 0xc9) << 0x1e) < 0) {
        memset((void *)((int)((int)puVar1 + __n) + sVar4),0x20,__n_00);
        return;
      }
    }
  }
  return;
}
