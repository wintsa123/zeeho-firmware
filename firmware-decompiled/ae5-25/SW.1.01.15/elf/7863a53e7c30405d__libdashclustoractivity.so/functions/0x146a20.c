// 功能：版本信息刷新：读取 MCUCOMModule::mcucom_get_VersionInfo 返回的多个字节向量，依次调用仪表/TBOX/BCM/电机版本槽写入系统属性。
// 名称：VERSION_Reinit
// 地址：0x146a20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::VERSION_Reinit() */

void __thiscall CustomFunction::VERSION_Reinit(CustomFunction *this)

{
  int iVar1;
  undefined1 *puVar2;
  QDebug aQStack_90 [4];
  int local_8c [3];
  int local_80 [3];
  int local_74 [3];
  int local_68 [3];
  undefined4 local_5c;
  undefined4 uStack_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  undefined1 auStack_48 [10];
  undefined1 local_3e [10];
  undefined1 local_34 [10];
  undefined1 local_2a [10];

  MCUCOMModule::getInstance();
  MCUCOMModule::mcucom_get_VersionInfo();
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_8c,(allocator *)0xa);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_80,(allocator *)0xa);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_74,(allocator *)0xa);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_68,(allocator *)0xa);
  iVar1 = 0;
  puVar2 = auStack_48;
  do {
    *(undefined1 *)(local_8c[0] + iVar1) = *puVar2;
    *(undefined1 *)(local_80[0] + iVar1) = puVar2[10];
    *(undefined1 *)(local_74[0] + iVar1) = puVar2[0x14];
    *(undefined1 *)(local_68[0] + iVar1) = puVar2[0x1e];
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 10);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_5c,
             (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_8c);
  slot_VERSION_GAUGE(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_5c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_5c);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_5c,
             (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_80);
  slot_VERSION_TBOX(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_5c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_5c);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_5c,
             (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_74);
  slot_VERSION_BCM(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_5c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_5c);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_5c,
             (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_68);
  slot_VERSION_MOTOR(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_5c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_5c);
  local_5c = 1;
  uStack_58 = 0xb2;
  local_54 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
  local_50 = "void CustomFunction::VERSION_Reinit()";
  local_4c = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_90,"VERSION_Reinit");
  QDebug::~QDebug(aQStack_90);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_68);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_74);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_80);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_8c);
  return;
}
