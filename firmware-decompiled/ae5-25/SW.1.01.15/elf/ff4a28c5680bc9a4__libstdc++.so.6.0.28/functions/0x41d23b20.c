// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::filesystem::__cxx11::path::compare、memcmp、has_root_directory、_List::begin、_List::end，操作全局量 LAB_41d23b76、LAB_41d23c5a，根据条件分支处理，包含循环遍历。
// 名称：compare
// 地址：0x41d23b20
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::compare(std::filesystem::__cxx11::path const&) const */

uint __thiscall std::filesystem::__cxx11::path::compare(path *this,path *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *__s1;
  int iVar3;
  undefined4 *puVar4;
  void *__s2;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  uVar6 = *(uint *)(this + 4);
  uVar8 = *(uint *)(param_1 + 4);
  if (uVar6 == uVar8) {
    if (uVar6 == 0) {
      return 0;
    }
    iVar3 = memcmp(*(void **)this,*(void **)param_1,uVar6);
    if (iVar3 == 0) {
      return 0;
    }
  }
  uVar5 = *(uint *)(this + 0x18);
  if ((uVar5 & 3) == 1) {
    __s1 = *(void **)this;
  }
  else if ((uVar5 & 3) == 0) {
    if ((*(uint *)(uVar5 + 0x20) & 3) == 1) {
      __s1 = *(void **)(uVar5 + 8);
      uVar6 = *(uint *)(uVar5 + 0xc);
    }
    else {
      __s1 = (void *)0x0;
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0;
    __s1 = (void *)0x0;
  }
  uVar5 = *(uint *)(param_1 + 0x18);
  if ((uVar5 & 3) == 1) {
    __s2 = *(void **)param_1;
LAB_41d23b76:
    uVar5 = uVar8;
    if (uVar6 <= uVar8) {
      uVar5 = uVar6;
    }
    if ((uVar5 != 0) && (uVar5 = memcmp(__s1,__s2,uVar5), uVar5 != 0)) {
      return uVar5;
    }
    uVar6 = uVar6 - uVar8;
  }
  else if (((uVar5 & 3) == 0) && ((*(uint *)(uVar5 + 0x20) & 3) == 1)) {
    __s2 = *(void **)(uVar5 + 8);
    uVar8 = *(uint *)(uVar5 + 0xc);
    goto LAB_41d23b76;
  }
  if (uVar6 != 0) {
    return uVar6;
  }
  iVar3 = has_root_directory(this);
  if ((iVar3 == 0) && (iVar3 = has_root_directory(param_1), iVar3 != 0)) {
LAB_41d23c5a:
    uVar6 = 0xffffffff;
  }
  else {
    iVar3 = has_root_directory(this);
    if ((iVar3 == 0) || (iVar3 = has_root_directory(param_1), iVar3 != 0)) {
      if ((*(uint *)(this + 0x18) & 3) == 0) {
        puVar7 = (undefined4 *)_List::begin((_List *)(this + 0x18));
        puVar10 = (undefined4 *)_List::end((_List *)(this + 0x18));
        for (; (puVar7 != puVar10 && ((puVar7[6] & 3) != 3)); puVar7 = puVar7 + 8) {
        }
      }
      else {
        puVar10 = (undefined4 *)0x0;
        puVar7 = (undefined4 *)0x0;
      }
      uVar6 = *(uint *)(param_1 + 0x18) & 3;
      if (uVar6 == 0) {
        puVar11 = (undefined4 *)_List::begin((_List *)(param_1 + 0x18));
        puVar4 = (undefined4 *)_List::end((_List *)(param_1 + 0x18));
        for (; (puVar11 != puVar4 && ((puVar11[6] & 3) != 3)); puVar11 = puVar11 + 8) {
        }
        uVar6 = *(uint *)(param_1 + 0x18) & 3;
      }
      else {
        puVar11 = (undefined4 *)0x0;
        puVar4 = puVar11;
      }
      if ((*(uint *)(this + 0x18) & 3) != 3) {
        if (uVar6 != 3) {
          if (puVar11 == puVar4 || puVar7 == puVar10) {
            uVar6 = 1;
          }
          else {
            uVar6 = 1;
            puVar1 = puVar11;
            puVar2 = puVar7;
            do {
              puVar7 = puVar2 + 8;
              puVar11 = puVar1 + 8;
              uVar9 = puVar2[1];
              uVar6 = uVar6 + 1;
              uVar5 = puVar1[1];
              uVar8 = uVar9;
              if (uVar5 <= uVar9) {
                uVar8 = uVar5;
              }
              if ((uVar8 != 0) &&
                 (uVar8 = memcmp((void *)*puVar2,(void *)*puVar1,uVar8), uVar8 != 0)) {
                return uVar8;
              }
              if (uVar9 - uVar5 != 0) {
                return uVar9 - uVar5;
              }
              puVar1 = puVar11;
              puVar2 = puVar7;
            } while (puVar4 != puVar11 && puVar10 != puVar7);
          }
          if (puVar10 != puVar7) {
            return uVar6;
          }
          if (puVar4 == puVar11) {
            return 0;
          }
          return -uVar6;
        }
        if (puVar7 != puVar10) {
          uVar5 = puVar7[1];
          uVar8 = *(uint *)(param_1 + 4);
          uVar6 = uVar5;
          if (uVar8 <= uVar5) {
            uVar6 = uVar8;
          }
          if ((uVar6 != 0) && (uVar6 = memcmp((void *)*puVar7,*(void **)param_1,uVar6), uVar6 != 0))
          {
            return uVar6;
          }
          if (uVar5 - uVar8 == 0) {
            return (uint)(puVar10 != puVar7 + 8);
          }
          return uVar5 - uVar8;
        }
        goto LAB_41d23c5a;
      }
      if (uVar6 == 3) {
        uVar5 = *(uint *)(this + 4);
        uVar8 = *(uint *)(param_1 + 4);
        uVar6 = uVar5;
        if (uVar8 <= uVar5) {
          uVar6 = uVar8;
        }
        if ((uVar6 == 0) || (uVar6 = memcmp(*(void **)this,*(void **)param_1,uVar6), uVar6 == 0)) {
          return uVar5 - uVar8;
        }
        return uVar6;
      }
      if (puVar11 != puVar4) {
        uVar5 = *(uint *)(this + 4);
        uVar8 = puVar11[1];
        uVar6 = uVar5;
        if (uVar8 <= uVar5) {
          uVar6 = uVar8;
        }
        if ((uVar6 != 0) && (uVar6 = memcmp(*(void **)this,(void *)*puVar11,uVar6), uVar6 != 0)) {
          return uVar6;
        }
        if (uVar5 - uVar8 != 0) {
          return uVar5 - uVar8;
        }
        if (puVar4 == puVar11 + 8) {
          return 0;
        }
        return 0xffffffff;
      }
    }
    uVar6 = 1;
  }
  return uVar6;
}
