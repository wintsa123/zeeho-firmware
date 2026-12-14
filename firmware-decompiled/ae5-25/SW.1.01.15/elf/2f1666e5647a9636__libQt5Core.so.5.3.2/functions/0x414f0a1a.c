// 功能：实现 reset：清理、释放相关资源或注销对象；调用 QCryptographicHash::reset、FUN_414f0604、FUN_414f0658、FUN_414f07a2、FUN_414f07fa，操作全局量 LAB_414f0af4，按多分支选择处理路径，读写参数对象字段。
// 名称：reset
// 地址：0x414f0a1a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCryptographicHash::reset() */

void __thiscall QCryptographicHash::reset(QCryptographicHash *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)this;
  switch(*puVar2) {
  case 0:
    puVar2[4] = 0x67452301;
    puVar2[5] = 0xefcdab89;
    puVar2[6] = 0x98badcfe;
    puVar2[7] = 0x10325476;
    puVar2[2] = 0;
    puVar2[3] = 0;
    break;
  case 1:
    puVar2[2] = 0x67452301;
    puVar2[3] = 0xefcdab89;
    puVar2[4] = 0x98badcfe;
    puVar2[5] = 0x10325476;
    puVar2[6] = 0;
    puVar2[7] = 0;
    break;
  case 2:
    puVar2[2] = 0x67452301;
    puVar2[3] = 0xefcdab89;
    *(undefined8 *)(puVar2 + 8) = 0;
    puVar2[4] = 0x98badcfe;
    puVar2[5] = 0x10325476;
    puVar2[6] = 0xc3d2e1f0;
    break;
  case 3:
    FUN_414f0604(puVar2 + 2);
    break;
  case 4:
    FUN_414f0658(puVar2 + 2);
    break;
  case 5:
    FUN_414f07a2(puVar2 + 2);
    break;
  case 6:
    FUN_414f07fa(puVar2 + 2);
    break;
  case 7:
    FUN_414ef5bc(puVar2 + 2,0x480,0x1c0);
    uVar1 = 0xe0;
    goto LAB_414f0af4;
  case 8:
    FUN_414ef5bc(puVar2 + 2,0x440,0x200);
    uVar1 = 0x100;
    goto LAB_414f0af4;
  case 9:
    FUN_414ef5bc(puVar2 + 2,0x340,0x300);
    uVar1 = 0x180;
    goto LAB_414f0af4;
  case 10:
    FUN_414ef5bc(puVar2 + 2,0x240,0x400);
    uVar1 = 0x200;
LAB_414f0af4:
    puVar2[0x67] = uVar1;
  }
  QByteArray::clear((QByteArray *)(*(int *)this + 0x1a8));
  return;
}
