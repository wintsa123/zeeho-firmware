// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fputc、fwrite、g_marshal_value_peek_boolean、g_value_get_boolean、g_marshal_value_peek_char，使用字符串 "#ifdef G_ENABLE_DEBUG "，并访问全局量 DAT_00016ee8。
// 名称：FUN_00009088
// 地址：0x9088
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void FUN_00009088(void)

{
  fputc(10,DAT_00016ee8);
  fwrite("#ifdef G_ENABLE_DEBUG\n",1,0x16,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_boolean(v)  g_value_get_boolean (v)\n",1,0x41,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_char(v)     g_value_get_schar (v)\n",1,0x3f,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_uchar(v)    g_value_get_uchar (v)\n",1,0x3f,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_int(v)      g_value_get_int (v)\n",1,0x3d,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_uint(v)     g_value_get_uint (v)\n",1,0x3e,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_long(v)     g_value_get_long (v)\n",1,0x3e,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_ulong(v)    g_value_get_ulong (v)\n",1,0x3f,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_int64(v)    g_value_get_int64 (v)\n",1,0x3f,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_uint64(v)   g_value_get_uint64 (v)\n",1,0x40,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_enum(v)     g_value_get_enum (v)\n",1,0x3e,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_flags(v)    g_value_get_flags (v)\n",1,0x3f,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_float(v)    g_value_get_float (v)\n",1,0x3f,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_double(v)   g_value_get_double (v)\n",1,0x40,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_string(v)   (char*) g_value_get_string (v)\n",1,0x48,
         DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_param(v)    g_value_get_param (v)\n",1,0x3f,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_boxed(v)    g_value_get_boxed (v)\n",1,0x3f,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_pointer(v)  g_value_get_pointer (v)\n",1,0x41,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_object(v)   g_value_get_object (v)\n",1,0x40,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_variant(v)  g_value_get_variant (v)\n",1,0x41,DAT_00016ee8);
  fwrite("#else /* !G_ENABLE_DEBUG */\n",1,0x1c,DAT_00016ee8);
  fwrite("/* WARNING: This code accesses GValues directly, which is UNSUPPORTED API.\n",1,0x4b,
         DAT_00016ee8);
  fwrite(" *          Do not access GValues directly in your code. Instead, use the\n",1,0x4a,
         DAT_00016ee8);
  fwrite(" *          g_value_get_*() functions\n",1,0x26,DAT_00016ee8);
  fwrite(&DAT_0000cb50,1,4,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_boolean(v)  (v)->data[0].v_int\n",1,0x3c,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_char(v)     (v)->data[0].v_int\n",1,0x3c,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_uchar(v)    (v)->data[0].v_uint\n",1,0x3d,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_int(v)      (v)->data[0].v_int\n",1,0x3c,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_uint(v)     (v)->data[0].v_uint\n",1,0x3d,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_long(v)     (v)->data[0].v_long\n",1,0x3d,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_ulong(v)    (v)->data[0].v_ulong\n",1,0x3e,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_int64(v)    (v)->data[0].v_int64\n",1,0x3e,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_uint64(v)   (v)->data[0].v_uint64\n",1,0x3f,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_enum(v)     (v)->data[0].v_long\n",1,0x3d,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_flags(v)    (v)->data[0].v_ulong\n",1,0x3e,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_float(v)    (v)->data[0].v_float\n",1,0x3e,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_double(v)   (v)->data[0].v_double\n",1,0x3f,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_string(v)   (v)->data[0].v_pointer\n",1,0x40,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_param(v)    (v)->data[0].v_pointer\n",1,0x40,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_boxed(v)    (v)->data[0].v_pointer\n",1,0x40,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_pointer(v)  (v)->data[0].v_pointer\n",1,0x40,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_object(v)   (v)->data[0].v_pointer\n",1,0x40,DAT_00016ee8);
  fwrite("#define g_marshal_value_peek_variant(v)  (v)->data[0].v_pointer\n",1,0x40,DAT_00016ee8);
  fwrite("#endif /* !G_ENABLE_DEBUG */\n",1,0x1d,DAT_00016ee8);
  fputc(10,DAT_00016ee8);
  return;
}
