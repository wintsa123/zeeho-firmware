// 功能：实现 hash_value：处理相关业务逻辑；调用 std::filesystem::hash_value、path::_List::begin、path::_List::end、_Hash_bytes，操作全局量 LAB_41d39a7c、LAB_41d39ab2，根据条件分支处理，包含循环遍历。
// 名称：hash_value
// 地址：0x41d39a44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::hash_value(std::filesystem::path const&) */

uint std::filesystem::hash_value(path *param_1)

{
  int iVar1;
  uint uVar2;
  path *ppVar3;
  uint uVar4;
  path *ppVar5;
  bool bVar6;
  bool bVar7;
  path *ppVar8;

  if ((*(uint *)(param_1 + 4) & 3) == 0) {
    ppVar5 = (path *)path::_List::begin((_List *)(param_1 + 4));
    uVar2 = *(uint *)(param_1 + 4) & 3;
    if ((*(uint *)(param_1 + 4) & 3) == 0) {
      ppVar8 = (path *)path::_List::end((_List *)(param_1 + 4));
      uVar2 = *(uint *)(param_1 + 4) & 3;
      bVar6 = false;
      bVar7 = false;
    }
    else {
      bVar7 = true;
      bVar6 = false;
      ppVar8 = (path *)0x0;
    }
  }
  else {
    ppVar5 = (path *)0x0;
    uVar2 = *(uint *)(param_1 + 4) & 3;
    ppVar8 = (path *)0x0;
    bVar7 = true;
    bVar6 = *(int *)(*(int *)param_1 + -0xc) == 0;
  }
  uVar4 = 0;
LAB_41d39a7c:
  if (uVar2 == 0) goto LAB_41d39ab2;
  do {
    if (bVar6 == bVar7) {
      return uVar4;
    }
    ppVar3 = param_1;
    while( true ) {
      iVar1 = _Hash_bytes(*(void **)ppVar3,*(uint *)((int)*(void **)ppVar3 + -0xc),0xc70f6907);
      uVar2 = *(uint *)(param_1 + 4) & 3;
      uVar4 = uVar4 ^ (uVar4 >> 2) + uVar4 * 0x40 + -0x61c88647 + iVar1;
      if ((*(uint *)(param_1 + 4) & 3) == 0) {
        ppVar5 = ppVar5 + 0xc;
        goto LAB_41d39a7c;
      }
      bVar6 = true;
      if (uVar2 != 0) break;
LAB_41d39ab2:
      if (ppVar8 == ppVar5) {
        return uVar4;
      }
      ppVar3 = ppVar5;
    }
  } while( true );
}
